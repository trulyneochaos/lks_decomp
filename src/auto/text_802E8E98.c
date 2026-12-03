// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int pad0, e, a, b, c, d; } V6;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802E8E98(int param_1, unsigned int param_2, unsigned int param_3, unsigned int param_4)
{
    int *piVar4;
    unsigned int i;
    unsigned int count;
    int a;
    int b;
    int f1;
    int f2;
    int f3;
    int f4;

    fn_802CC0A0();
    a = fn_8021A94C();
    count = fn_802E8F84();
    b = 0;
    for (i = 0; i < count; i++) {
        piVar4 = (int *)fn_802CAEB0(a, i);
        if (*(unsigned int *)piVar4 == param_3) {
            if (param_4 == (unsigned int)b) {
                f1 = fn_802CAE90(a, i);
                f2 = fn_802CAEA0(a, i);
                f3 = piVar4[1];
                f4 = piVar4[2];
                *(int *)(param_1 + 0x14) = piVar4[3];
                *(int *)(param_1 + 0x1c) = piVar4[4];
                *(int *)(param_1 + 0x10) = f1;
                *(int *)(param_1 + 0x4) = f2;
                *(int *)(param_1 + 0x8) = f3;
                *(int *)(param_1 + 0xc) = f4;
                return;
            }
            b++;
        }
    }
}
