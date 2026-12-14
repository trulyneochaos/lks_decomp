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
typedef struct Vt Vt;
struct Vt {
    char pad[0x44];
    int (*getState)(void *);
};

uint fn_800B6394(int param_1)
{
    int iVar1;
    uint uVar2;
    uint uVar3;
    char *pcVar4;
    Vt *pVt;

    pcVar4 = *(char **)(param_1 + 0x77e4);
    uVar2 = 0;
    uVar3 = 0;
    do {
        if (*(int *)(pcVar4 + 0x288) != 0) {
            pVt = *(Vt **)pcVar4;
            iVar1 = pVt->getState(pcVar4);
            if ((uint)iVar1 != 0x3ea) {
                uVar3 = uVar3 + 1;
                iVar1 = fn_8011CAE4((int)pcVar4);
                if (iVar1 == 0) {
                    return 0;
                }
                iVar1 = fn_800D3240(*(int *)(pcVar4 + 0x288));
                if ((uint)iVar1 == 1) {
                    return 0;
                }
                pVt = *(Vt **)pcVar4;
                iVar1 = pVt->getState(pcVar4);
                if (iVar1 == 0x3e9) {
                    return 0;
                }
                if (0x3e9 <= iVar1) {
                    if (iVar1 == 0x3ec) {
                        return 0;
                    }
                }
                else if ((0 < iVar1) && (iVar1 < 0x3)) {
                    return 0;
                }
            }
        }
        uVar2 = uVar2 + 1;
        pcVar4 = pcVar4 + 0x6c8;
    } while (uVar2 < 0x1e);
    return (-uVar3 | uVar3) >> 0x1f;
}
