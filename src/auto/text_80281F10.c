// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" int fn_8028063C(void *);
extern "C" void *fn_80281E68(void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" int fn_80281F10(char *self, int val)
{
    int r;
    r = fn_8028063C(self + 8);
    if (r == 0) {
        r = 0;
        if (r == 0) goto end;
    }
    try {
        fn_80281E68((void *)r);
    } catch (...) {
        fn_803C7660(0, 0, 0);
    }
end:
    if (r != 0) {
        *(int *)(r + 0xec) = val;
        *(int *)(r + 0xf4) = *(int *)(self + 4);
    }
    return r;
}
