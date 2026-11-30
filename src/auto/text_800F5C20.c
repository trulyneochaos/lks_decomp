// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800F5A1C(void *a, void *b, void **out);
extern void fn_8031F828(int a, int *out, int idx);
char *fn_800F5C20(unsigned char *self, void *a, void *b)
{
    int idx;
    void *base;
    int extra;
    char *p;

    idx = fn_800F5A1C(a, b, &base);
    p = (char *)base + idx * 0x1a0;
    if (self[0x44] != 0) {
        fn_8031F828(0, &extra, idx);
        p += extra;
    }
    return p;
}
