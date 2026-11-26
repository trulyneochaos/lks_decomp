// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void*);
extern void fn_80183F00(void*, float);
extern char lbl_804DE6B8[];
int fn_8016FC2C(void* a, int mode)
{
    if (mode != 1) {
        return 0;
    }
    fn_80183F00(lbl_804DE6B8, fn_8016F998(a));
    return 1;
}
