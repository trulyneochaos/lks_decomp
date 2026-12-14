#pragma use_lmw_stmw on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
int fn_8007C800(char *self, char *arg)
{
    int result;
    int flag;
    char *unk4;
    char *unk8;
    void **vtbl;

    if (fn_8007BBAC(arg) == 0) {
        return 0;
    }

    flag = *(unsigned char *)(arg + 0x18);
    unk4 = *(char **)(arg + 0x4);
    unk8 = *(char **)(arg + 0x8);

    if (flag != 0) {
        if (*(unsigned int *)(arg + 0xc) == 0) {
            OSReport("Memory is null!!!\n");
            exit(1);
        }
        vtbl = *(void ***)(arg + 0xc);
        unk4 = ((char *(*)(void **, char *))vtbl[3])(vtbl, unk8);
        fn_800721F4(unk4, *(char **)(arg + 0x4), unk8);
        *(char **)(arg + 0x4) = unk4;
    }

    result = 0;
    if (fn_8007BBC8(arg) != 0) {
        result = fn_8007DD20(self, arg);
    } else {
        result = fn_8007C8E8(self, arg);
    }
    return result;
}
