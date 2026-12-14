// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Entry { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); };
struct VTab { char pad[0x34]; void (*f34)(void *, int); };
struct CEntry { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); };
struct Blk { int f0; int f4; int f8; int fC; };
#pragma cplusplus reset

#pragma cplusplus on
int fn_800FB248(void *, float *);
int fn_800FB230(void *);
int fn_800FBB5C(void *);
#pragma cplusplus on
extern "C" void fn_800F6884(char *self, Blk *b, char *store)
{
    int i, n;
    char *e;

    if (b == 0)
        return;
    e = *(char **)(self + 8);
    n = *(int *)(self + 4);
    for (i = 0; i < n; i++, e += 0x198) {
        float pos[4];
        int ok;

        if (((Entry *)e)->v44() == 0)
            continue;
        fn_800FB248(e + 0xc, pos);
        ok = 0;
        if (pos[0] >= (float)*(int *)(store + 0x0)) {
            if (pos[0] < (float)*(int *)(store + 0x4)) {
                if (pos[2] >= (float)*(int *)(store + 0x8)) {
                    if (pos[2] < (float)*(int *)(store + 0xc))
                        ok = 1;
                }
            }
        }
        if (!ok)
            continue;
        if (fn_800FB230(e + 0xc))
            ((VTab *)*(void **)b)->f34(*(void **)(b + 0xe4), fn_800FBB5C(e + 0xc));
    }
}
#pragma cplusplus reset
