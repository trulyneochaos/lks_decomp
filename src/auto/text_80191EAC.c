// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80166CB8(void *, int);
extern void fn_80168024(void *, int);
extern void fn_801922FC(void *);

void fn_80191EAC(char *self)
{
    int a = fn_80166CB8(*(void **)(self + 0x78), 4);
    int b = fn_80166CB8(*(void **)(self + 0x78), 6);
    if (a == 0) fn_80168024(*(void **)(self + 0x78), 4);
    if (b == 0) fn_80168024(*(void **)(self + 0x78), 6);
    fn_801922FC(self);
    *(int *)(self + 0x10) = 3;
}
