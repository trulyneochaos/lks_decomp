// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_80166CB8(void *, int);
extern void fn_801669A8(void *, int, int);
extern void fn_80168024(void *, int);
extern int fn_80190C30(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80192C58(char *self)
{
    int r29;
    int r30;
    int r31;

    if (*(void **)(self + 0x78) == 0)
        return;
    if (fn_80166CB8(*(void **)(self + 0x78), 4) == 0)
        return;
    r29 = fn_80166CB8(*(void **)(self + 0x78), 5);
    r30 = fn_80166CB8(*(void **)(self + 0x78), 6);
    r31 = fn_80166CB8(*(void **)(self + 0x78), 7);
    if (fn_80190C30(self + 0x18) == 2) {
        if (r30 != 0)
            fn_801669A8(*(void **)(self + 0x78), 6, 0);
        if (r31 != 0)
            fn_801669A8(*(void **)(self + 0x78), 7, 0);
        if (r29 == 0)
            fn_80168024(*(void **)(self + 0x78), 5);
    } else if (fn_80190C30(self + 0x18) == 1) {
        if (r29 != 0)
            fn_801669A8(*(void **)(self + 0x78), 5, 0);
        if (r31 != 0)
            fn_801669A8(*(void **)(self + 0x78), 7, 0);
        if (r30 == 0)
            fn_80168024(*(void **)(self + 0x78), 6);
    } else if (fn_80190C30(self + 0x18) == 0) {
        if (r29 != 0)
            fn_801669A8(*(void **)(self + 0x78), 5, 0);
        if (r30 != 0)
            fn_801669A8(*(void **)(self + 0x78), 6, 0);
        if (r31 == 0)
            fn_80168024(*(void **)(self + 0x78), 7);
    }
}
