// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern char lbl_8045C666[];
int fn_800517E0(int arg)
{
    int r;

    r = fn_800733DC(0x3c30, arg);
    if (r != 0) {
        fn_80051880(r);
    } else {
        fn_8007347C(r, arg);
        fn_803C7660(0, 0, 0);
    }
    lbl_80557568 = (void *)r;
    if (r != 0) {
        fn_800518EC(r);
    }
    OSReport(&lbl_8045C666, 0x2c);
    return (int)lbl_80557568;
}
