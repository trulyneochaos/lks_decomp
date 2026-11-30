// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int* fn_8017FA20(void);
extern float fn_8016F998(void*);
extern int fn_8016FEB0(void*);
extern void fn_8018122C(int*, unsigned short, float);
int fn_8017CE00(void* self, int mode)
{
    int* a;
    float f;
    unsigned short v2;

    if (mode != 2) {
        return 0;
    }
    a = fn_8017FA20();
    f = fn_8016F998(self);
    v2 = (unsigned short)fn_8016FEB0((char*)self + 8);
    fn_8018122C(a, v2, f);
    return 1;
}
