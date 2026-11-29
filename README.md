Little King's Story  
[![Build Status]][actions]
[![Code](https://bytematch.dev/trulyneochaos/lks_decomp.svg?label=Code&measure=matched_code_percent)](https://bytematch.dev/trulyneochaos/lks_decomp)
[![Data](https://bytematch.dev/trulyneochaos/lks_decomp.svg?label=Data&measure=matched_data_percent)](https://bytematch.dev/trulyneochaos/lks_decomp)
[![Functions](https://bytematch.dev/trulyneochaos/lks_decomp.svg?label=Functions&measure=matched_functions)](https://bytematch.dev/trulyneochaos/lks_decomp)
=============

<!--
https://github.com/trulyneochaos/lks_decomp/
-->

[Build Status]: https://github.com/trulyneochaos/lks_decomp/actions/workflows/build.yml/badge.svg
[actions]: https://github.com/trulyneochaos/lks_decomp/actions/workflows/build.yml

<!--
ByteMatch progress badges
See https://bytematch.dev/docs for documentation.
-->

<!--
Replace with your Discord server's ID and invite URL.
-->

<!--[Discord Badge]: https://img.shields.io/discord/727908905392275526?color=%237289DA&logo=discord&logoColor=%23FFFFFF
[discord]: https://discord.gg/hKx3FJJgrV-->

A work-in-progress decompilation of Little King's Story.

This repository does **not** contain any game assets or assembly whatsoever. An existing copy of the game is required.

<!-- markdownlint-disable MD033 -->
<a href="https://bytematch.dev/trulyneochaos/lks_decomp"><img src="https://raw.githubusercontent.com/trulyneochaos/lks_decomp/progress/treemap.svg" alt="Units treemap: matched, in progress and not started" width="100%"></a>
<!-- markdownlint-enable MD033 -->

Supported versions:

- `RO3EXJ`: Rev 0 (USA)

Dependencies
============

Windows
--------

On Windows, it's **highly recommended** to use native tooling. WSL or msys2 are **not** required.  
When running under WSL, [objdiff](#diffing) is unable to get filesystem notifications for automatic rebuilds.

- Install [Python](https://www.python.org/downloads/) and add it to `%PATH%`.
  - Also available from the [Windows Store](https://apps.microsoft.com/store/detail/python-311/9NRWMJP3717K).
- Download [ninja](https://github.com/ninja-build/ninja/releases) and add it to `%PATH%`.
  - Quick install via pip: `pip install ninja`

macOS
------

- Install [ninja](https://github.com/ninja-build/ninja/wiki/Pre-built-Ninja-packages):

  ```sh
  brew install ninja
  ```

[wibo](https://github.com/decompals/wibo), a minimal 32-bit Windows binary wrapper, will be automatically downloaded and used.

Linux
------

- Install [ninja](https://github.com/ninja-build/ninja/wiki/Pre-built-Ninja-packages).

[wibo](https://github.com/decompals/wibo), a minimal 32-bit Windows binary wrapper, will be automatically downloaded and used.

Building
========

- Clone the repository:

  ```sh
  git clone https://github.com/my/repo.git
  ```

- Copy your game's disc image to `orig/GAMEID`.
  - Supported formats: ISO (GCM), RVZ, WIA, WBFS, CISO, NFS, GCZ, TGC
  - After the initial build, the disc image can be deleted to save space.

- Configure:

  ```sh
  python configure.py
  ```

  To use a version other than `GAMEID` (USA), specify it with `--version`.

- Build:

  ```sh
  ninja
  ```

Private CI container
====================

The GitHub Actions build uses a private image because its inputs may include
game data and proprietary tools. The repository does not supply these inputs.
Only use a legally obtained USA Rev 0 (`RO3EXJ`) game image and tools you are
licensed to use. Do not commit the inputs or publish the image publicly.

On a trusted Linux machine with Docker, create a private build context outside
the repository. It must contain:

```text
orig/RO3EXJ                         game image, or extracted game directory
binutils/powerpc-eabi-as            Linux PowerPC assembler
compilers/Wii/1.5/mwcceppc.exe
compilers/Wii/1.5/mwldeppc.exe
```

Include the rest of the binutils and compiler distributions alongside those
files. The project specifies binutils `2.42-2` and compilers `20251118` in
`configure.py`. Other build tools are downloaded by the project during the
build, so the runner needs network access.

Before pushing, check that any existing `lks_decomp-build` package under your
account is private. A new GHCR package is private by default, but verify its
visibility immediately after the first push. Build and publish the image from
the repository root, replacing the context path with your private directory:

```sh
docker build --platform linux/amd64 -f Dockerfile.ci \
  -t ghcr.io/trulyneochaos/lks_decomp-build:main /path/to/private-context
docker login ghcr.io -u trulyneochaos
docker push ghcr.io/trulyneochaos/lks_decomp-build:main
```

Authenticate to GHCR using an appropriately scoped token; do not put the token
in a command or file committed to this repository. Grant this repository Actions
read access in the package settings. For another fork, change the image name in
both the commands and `.github/workflows/build.yml`.

The workflow runs only on the default branch, including manual dispatches; it
does not run pull request code. Protect that branch and restrict write access to
trusted contributors: code running in the job can read the entire image. Build
maps and progress reports are uploaded as artifacts, whose visibility follows
repository and Actions permissions; review whether those outputs may be shared
before enabling the workflow on a public repository. Do not add a build cache
containing original or derived game files to a public repository; delete any
such caches left by earlier workflow runs.

Once the package is accessible and these changes are on the default branch,
run the Build workflow from the Actions tab and inspect the job and artifacts.
Delete the private build context, local image and Docker build cache when no
longer needed, and protect any remaining copies.

Diffing
=======

Once the initial build succeeds, an `objdiff.json` should exist in the project root.

Download the latest release from [encounter/objdiff](https://github.com/encounter/objdiff). Under project settings, set `Project directory`. The configuration should be loaded automatically.

Select an object from the left sidebar to begin diffing. Changes to the project will rebuild automatically: changes to source files, headers, `configure.py`, `splits.txt` or `symbols.txt`.

![](assets/objdiff.png)
