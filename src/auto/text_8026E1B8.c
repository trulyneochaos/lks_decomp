// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0();
extern void fn_80057F38(void* p, int v);
extern unsigned long lbl_80557568;
int fn_8026E1B8(int unused, int mode)
{
    int v;

    if (mode != 1) {
        return 0;
    }
    v = fn_8016FEB0();
    fn_80057F38((void*)lbl_80557568, v);
    return 1;
}
