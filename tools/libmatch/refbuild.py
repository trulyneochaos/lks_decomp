#!/usr/bin/env python3
"""Compile library objects from a reference decompilation.

Two project styles are understood:

* dtk-template: the reference project's configure.py is executed with
  generate_build() replaced, so its own per-object compiler versions and
  flags are captured without needing that project's DOL.
* slice projects (NSMBW-Decomp): tools/project_settings.py gives the
  compiler and include directories, slices/*.json give the default and
  per-source compiler flags; the configure.py `cw` rule adds
  `-DREVOLUTION -I- -i <incdir>...`.

Matching objects are compiled with the local compiler bundle and recorded in
a manifest consumed by tools/libmatch/sigmatch.py.

Usage:
  refbuild.py REPO VERSION OUTDIR [--include REGEX] [--compilers DIR] [--wibo BIN]
"""

import argparse
import concurrent.futures
import json
import importlib
import shlex
import os
import re
import subprocess
import sys
from pathlib import Path

LIB_RE = r"(?i)(rvl_?sdk|revolution|revosdk|kpad|nw4r|msl|runtime|metrotrk|trk|ndev|hbm|homebutton|rvlface)"
PROJECT_RE = re.compile(r"^\s*(?:from|import)\s+(tools(?:\.\w+)*\.project)\b", re.M)


def project_module(repo: Path):
    """Name of the dtk project module configure.py imports (tools.project,
    tools.wii.project, ...), or None when the repo is not a dtk project."""
    cfg = repo / "configure.py"
    if not cfg.exists():
        return None
    m = PROJECT_RE.search(cfg.read_text(encoding="utf-8"))
    name = m[1] if m else "tools.project"
    return name if (repo / (name.replace(".", "/") + ".py")).exists() else None


def capture_config(repo: Path, version: str, module: str):
    sys.path.insert(0, str(repo))
    os.chdir(repo)
    project = importlib.import_module(module)

    captured = {}

    def grab(config):
        captured["config"] = config

    project.generate_build = grab
    argv = sys.argv
    sys.argv = ["configure.py", "configure", "-v", version]
    try:
        src = (repo / "configure.py").read_text(encoding="utf-8")
        glb = {"__name__": "__main__", "__file__": str(repo / "configure.py")}
        exec(compile(src, "configure.py", "exec"), glb)
    finally:
        sys.argv = argv
    if "config" not in captured:
        raise SystemExit(f"{repo}: configure.py did not call generate_build")
    return project, captured["config"]


def lang_flags(src: Path, flags):
    if src.suffix != ".s" and not any(f.startswith("-lang") for f in flags):
        return ["-lang=c++" if src.suffix in (".cpp", ".cp") else "-lang=c"]
    return []


def legacy_resolve(obj, lib):
    """Object.resolve() of dtk-template versions that predate it: object
    options override the library's, the source defaults to the object name."""
    class R:
        pass
    r = R()
    o = dict(obj.options)
    o["source"] = o.get("source") if o.get("source") is not None else obj.name
    for key in ("mw_version", "cflags", "src_dir"):
        if o.get(key) is None:
            o[key] = lib.get(key)
    o.setdefault("extra_cflags", None)
    o.setdefault("shift_jis", lib.get("shift_jis", False))
    r.options, r.completed = o, obj.completed
    return r


def dtk_jobs(repo: Path, version: str, module: str, inc, outdir: Path):
    project, config = capture_config(repo, version, module)
    jobs = []
    for lib in config.libs:
        for obj in lib["objects"]:
            r = obj.resolve(config, lib) if hasattr(obj, "resolve") else legacy_resolve(obj, lib)
            if not isinstance(r.options["source"], str):
                continue  # source=False: asm-only / no source object
            src_dir = Path(r.options["src_dir"] or "src")
            source = r.options["source"]
            strip = lib.get("strip_prefix")  # e.g. zeldaret/tp's RevolutionLib
            if strip and source.startswith(strip):
                source = source[len(strip):]
            src = src_dir / source
            if not inc.search(str(src)) and not inc.search(str(lib.get("lib", ""))):
                continue
            if src.suffix not in (".c", ".cpp", ".cp", ".s"):
                continue
            if not src.exists():
                continue
            cflags = list(r.options["cflags"] or [])
            extra = list(r.options["extra_cflags"] or [])
            extra[:0] = lang_flags(src, cflags + extra)
            jobs.append(
                dict(
                    lib=lib.get("lib"),
                    source=str(src),
                    completed=bool(r.completed),
                    mw_version=str(r.options["mw_version"]),
                    cflags=cflags + extra,
                    obj=str(outdir / (str(src.with_suffix("")) + ".o")),
                    # dtk-template compiles through sjiswrap (UTF-8 -> Shift JIS) unless disabled
                    _sjis=bool(r.options.get("shift_jis", False)),
                )
            )
    return jobs


def slice_jobs(repo: Path, inc, outdir: Path):
    """Jobs for a slice project (NSMBW-Decomp style)."""
    os.chdir(repo)
    settings = {"__name__": "project_settings"}
    path = repo / "tools" / "project_settings.py"
    exec(compile(path.read_text(encoding="utf-8"), str(path), "exec"), settings)
    srcdir = Path(settings["SRCDIR"])
    mw_version = Path(settings["CODEWARRIOR"]).relative_to(settings["COMPILERDIR"]).as_posix()
    common = ["-DREVOLUTION", "-I-", *(f"-i {Path(i).as_posix()}" for i in settings["INCDIRS"])]
    jobs = []
    for sf in sorted((repo / settings["SLICEDIR"]).glob("*.json")):
        data = json.loads(sf.read_text(encoding="utf-8"))
        default = data["meta"]["defaultCompilerFlags"]
        for sl in data["slices"]:
            src = srcdir / sl["source"]
            if not inc.search(str(src)) or src.suffix not in (".c", ".cpp", ".cp") or not src.exists():
                continue
            flags = sl.get("compilerFlags") or default
            cflags = [flags, *common]
            cflags[:0] = lang_flags(src, shlex.split(flags))
            unit = Path(data["meta"]["fileName"]).stem
            jobs.append(
                dict(
                    lib=unit,
                    source=str(src),
                    completed=not sl.get("nonMatching", False),
                    mw_version=mw_version,
                    cflags=cflags,
                    obj=str(outdir / unit / src.with_suffix(".o")),
                )
            )
    return jobs


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("repo", type=Path)
    ap.add_argument("version")
    ap.add_argument("outdir", type=Path)
    ap.add_argument("--include", default=LIB_RE)
    ap.add_argument("--compilers", type=Path, required=True)
    ap.add_argument("--wibo", type=Path, required=True)
    ap.add_argument("--sjiswrap", type=Path, help="sjiswrap.exe for objects the project compiles as Shift JIS")
    ap.add_argument("-j", type=int, default=os.cpu_count())
    a = ap.parse_args()
    repo = a.repo.resolve()
    outdir = a.outdir.resolve()
    compilers = a.compilers.resolve()
    wibo = a.wibo.resolve()
    sjiswrap = a.sjiswrap.resolve() if a.sjiswrap else None
    inc = re.compile(a.include)
    module = project_module(repo)
    if module:
        jobs = dtk_jobs(repo, a.version, module, inc, outdir)
    elif (repo / "tools" / "project_settings.py").exists() and (repo / "slices").is_dir():
        jobs = slice_jobs(repo, inc, outdir)
    else:
        raise SystemExit(f"{repo}: unknown project layout")

    # The same source can be listed by several modules (e.g. runtime units of
    # every REL); identical compiles are built once, differing ones get a
    # distinct object so parallel jobs never write the same file.
    unique, seen, used = [], set(), set()
    for job in jobs:
        key = (job["source"], job["mw_version"], tuple(job["cflags"]))
        if key in seen:
            continue
        seen.add(key)
        obj, n = Path(job["obj"]), 1
        while str(obj) in used:
            obj = Path(job["obj"]).with_suffix(f".{n}.o")
            n += 1
        used.add(str(obj))
        job["obj"] = str(obj)
        unique.append(job)
    jobs = unique

    def run(job):
        sjis = job.pop("_sjis", False)
        out = Path(job["obj"])
        out.parent.mkdir(parents=True, exist_ok=True)
        if job["source"].endswith(".s"):
            job["ok"] = False
            job["error"] = "assembly source skipped"
            return job
        cc = compilers / job["mw_version"] / "mwcceppc.exe"
        flags = [tok for f in job["cflags"] for tok in shlex.split(f)]
        wrap = [str(sjiswrap)] if sjiswrap and sjis else []
        cmd = [str(wibo), *wrap, str(cc), *flags, "-c", job["source"], "-o", str(out)]
        p = subprocess.run(cmd, cwd=repo, capture_output=True, text=True, errors="replace")
        job["ok"] = p.returncode == 0 and out.exists()
        if not job["ok"]:
            job["error"] = (p.stdout + p.stderr)[-2000:]
        return job

    with concurrent.futures.ThreadPoolExecutor(a.j) as ex:
        done = list(ex.map(run, jobs))
    rev = subprocess.run(["git", "rev-parse", "HEAD"], cwd=repo, capture_output=True, text=True).stdout.strip()
    manifest = dict(repo=str(repo), commit=rev, version=a.version, objects=done)
    outdir.mkdir(parents=True, exist_ok=True)
    (outdir / "manifest.json").write_text(json.dumps(manifest, indent=1))
    ok = sum(j["ok"] for j in done)
    print(f"{repo.name} {a.version}: {ok}/{len(done)} compiled -> {outdir}")


if __name__ == "__main__":
    main()
