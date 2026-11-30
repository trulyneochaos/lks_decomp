// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_801336B4(void *self, unsigned int *local);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013B898(void *self, unsigned int param2, unsigned int param3)
{
    unsigned int local;
    int a;
    int b;

    local = param2;
    if (param3 != 2) {
        return -1;
    }
    a = fn_801336B4(self, &local);
    b = fn_801336B4(self, &local);
    if (a == 0) {
        *(unsigned short *)*(unsigned int *)((char *)self + 0x14) = b - 2;
    }
    return 0;
}
