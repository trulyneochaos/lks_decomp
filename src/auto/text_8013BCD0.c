// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

int fn_80133804(void *, void *);
float fn_8013375C(void *, void *);
#pragma push
#pragma use_lmw_stmw on
int fn_8013BCD0(char *self, int arg, unsigned int count)
{
    int idx;
    float f1, f2;
    int result;
    int *p;
    int local = arg;

    if (count != 3)
        return -1;
    idx = fn_80133804(self, &local);
    f1 = fn_8013375C(self, &local);
    f2 = fn_8013375C(self, &local);
    result = 0;
    p = (int *)(*(int *)(self + 8) + idx * 8);
    p[1] = (f1 == f2);
    p[0] = 2;
    return result;
}
#pragma pop
