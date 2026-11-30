#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int* fn_8017FA20(void);
extern int fn_8016FEB0(void*);
extern void fn_80181244(int*, int);
extern void fn_8016FB88(void*);
int fn_8017CE70(void* self, int mode)
{
    int* a;
    unsigned short v;

    if (mode != 2) {
        return 0;
    }
    a = fn_8017FA20();
    v = (unsigned short)fn_8016FEB0((char*)self + 8);
    fn_80181244(a, v);
    fn_8016FB88(self);
    return 1;
}
