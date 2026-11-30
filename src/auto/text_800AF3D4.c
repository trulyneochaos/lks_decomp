// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
struct E { void *p; int n; };
struct V { char pad[0x20]; virtual void v0(); virtual void *v1(int); };

extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" void fn_800AF3D4(char *self, V *o, void *src, int n, int idx)
{
    if (src != 0) {
        char *e = self + idx * 8;
        *(void **)(e + 0x785c) = o->v1(n);
        *(int *)(e + 0x7860) = n;
        memcpy(*(void **)(e + 0x785c), src, n);
    }
}
