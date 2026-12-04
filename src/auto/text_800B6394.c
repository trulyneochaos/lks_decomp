// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Ent Ent;
struct Ent {
    int (*getState)(Ent *);
    char pad[0x40];
    int field44;
};


typedef unsigned int uint;
extern int fn_8011CAE4(int);
extern int fn_800D3240(int);
uint fn_800B6394(int param_1)
{
    int iVar1;
    uint uVar2;
    uint uVar3;
    int *piVar4;

    uVar3 = 0;
    piVar4 = *(int **)(param_1 + 0x77e4);
    uVar2 = 0;
    do {
        if (piVar4[0xa2] != 0) {
            iVar1 = (*(int (**)(int *))(*(int *)(*piVar4 + 0x44)))(piVar4);
            if (iVar1 != 0x3ea) {
                uVar3 = uVar3 + 1;
                iVar1 = fn_8011CAE4((int)piVar4);
                if (iVar1 == 0) {
                    return 0;
                }
                iVar1 = fn_800D3240(piVar4[0xa2]);
                if (iVar1 == 1) {
                    return 0;
                }
                iVar1 = (*(int (**)(int *))(*(int *)(*piVar4 + 0x44)))(piVar4);
                if (iVar1 == 0x3e9) {
                    return 0;
                }
                if (iVar1 < 0x3e9) {
                    if ((iVar1 < 3) && (0 < iVar1)) {
                        return 0;
                    }
                }
                else if (iVar1 == 0x3ec) {
                    return 0;
                }
            }
        }
        uVar2 = uVar2 + 1;
        piVar4 = piVar4 + 0x1b2;
    } while (uVar2 < 0x1e);
    return (-uVar3 | uVar3) >> 0x1f;
}
