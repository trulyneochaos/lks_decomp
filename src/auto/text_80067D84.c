// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800683D8(void);
extern void fn_80110328(void *, int, int *, int, int, float);
#pragma use_lmw_stmw on
void fn_80067D84(int param_1, int param_2, int *param_3, int param_4, int param_5,
                 float f1)
{
    int local;
    int local2;
    int local3;

    if (fn_800683D8() != 0) {
        local = param_3[0];
        local2 = param_3[1];
        local3 = param_3[2];
        fn_80110328((void *)(*(int *)(param_1 + 0x17fc) + 0x1054), param_2, &local,
                    param_4, param_5, f1);
    } else {
        local = param_3[0];
        local2 = param_3[1];
        local3 = param_3[2];
        fn_80110328((void *)(param_1 + 0x30), param_2, &local, param_4, param_5, f1);
    }
}
