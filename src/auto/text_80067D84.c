// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800683D8(void);
extern void fn_80110328(void *, int, int *, int, int, float);
typedef struct {
    int a;
    int b;
    int c;
} Vec3i;
#pragma use_lmw_stmw on
void fn_80067D84(int param_1, int param_2, Vec3i *param_3, int param_4, int param_5,
                 float f1)
{
    Vec3i local;

    if (fn_800683D8() != 0) {
        local.a = param_3->a;
        local.b = param_3->b;
        local.c = param_3->c;
        fn_80110328((void *)(*(int *)(param_1 + 0x17fc) + 0x1054), param_2, &local.a,
                    param_4, param_5, f1);
    } else {
        local.a = param_3->a;
        local.b = param_3->b;
        local.c = param_3->c;
        fn_80110328((void *)(param_1 + 0x30), param_2, &local.a, param_4, param_5, f1);
    }
}
