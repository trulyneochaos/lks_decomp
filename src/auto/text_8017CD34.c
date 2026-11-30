// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int* fn_8017FA20(void);
extern int fn_8016FEB0(void*);
extern void fn_801811F4(int*, int, unsigned short);
int fn_8017CD34(void* self, int mode)
{
    int* a;
    int v1;
    unsigned short v2;

    if (mode != 2) {
        return 0;
    }
    a = fn_8017FA20();
    v1 = fn_8016FEB0(self);
    v2 = (unsigned short)fn_8016FEB0((char*)self + 8);
    fn_801811F4(a, v1, v2);
    return 1;
}
