// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80054484(void* p);
extern void fn_801703C8(void* p, int v);
extern unsigned long lbl_80557568;
int fn_8026F308(int unused, int mode)
{
    if (mode != 1) {
        return 0;
    }
    fn_801703C8((void*)unused, fn_80054484((void*)lbl_80557568));
    return 1;
}
