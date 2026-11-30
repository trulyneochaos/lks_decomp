// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801263E0(int *object, int index);
extern int fn_80127288(void *p);
extern void fn_8004BDB4(void *, const void *);
extern void fn_803A67D8(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801286DC(char *param_1, char *param_2, char *param_3) {
    char *base = (char *)fn_801263E0((int *)param_2, 0);
    int n = fn_80127288(param_3);
    char *p = base + n * 0x30;
    *(char **)(param_1 + 0x14) = p;
    if (p != 0) {
        fn_8004BDB4(param_1 + 0x48, param_2 + 0x24);
        fn_803A67D8(*(char **)(param_1 + 0x14), param_1 + 0x18);
    }
}
