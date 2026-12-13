// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048BCA0[];
extern char lbl_8048C6B0[];
extern char TYPE_NAME__Q34nw4r3g3d6ScnObj[];
extern int fn_8007B288(void *, const void *const *);
int fn_803176E8(int a, void **b)
{
    void *v;

    if (*b == &lbl_8048BCA0) {
        return 1;
    }
    if (*b == &lbl_8048C6B0) {
        return 1;
    }
    if (*b == &TYPE_NAME__Q34nw4r3g3d6ScnObj) {
        return 1;
    }
    v = *b;
    return fn_8007B288((void *)a, (const void *const *)&v);
}
