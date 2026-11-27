// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0();
extern int fn_800544B4(void* p, int v);
extern void fn_801703C8(void* p, int v);
extern unsigned long lbl_80557568;
int fn_8026F358(int unused, int mode)
{
    int v;

    if (mode != 2) {
        return 0;
    }
    v = fn_8016FEB0(unused + 8);
    fn_801703C8((void*)unused, fn_800544B4((void*)lbl_80557568, v));
    return 1;
}
