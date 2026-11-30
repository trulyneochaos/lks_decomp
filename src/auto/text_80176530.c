// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern void fn_801703C8(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80176530(void* self, int mode)
{
    int a;
    int b;

    if (mode != 3) {
        return 0;
    }
    a = fn_8016FEB0((char*)self + 8);
    b = fn_8016FEB0((char*)self + 0x10);
    fn_801703C8(self, a % b);
    return 1;
}
