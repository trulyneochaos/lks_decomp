// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void OSReport(const char *fmt, ...);
extern char lbl_80471391[];
extern char lbl_804A5379[];
int fn_8016FEB0();
int fn_8015371C();
void *fn_80153EB4(int, short);
void fn_802C5084(short);

typedef struct {
    int (*vt)(void *);
} Vtbl;

#pragma use_lmw_stmw on

int fn_801B1FC4(int param_1, int param_2)
{
    int iVar1;
    char *pv;
    int iVar4;
    unsigned int uVar5;

    OSReport(lbl_80471391 + 0xc0, lbl_804A5379);
    if (param_2 == 1) {
        iVar1 = fn_8016FEB0(param_1) != 0;
        iVar4 = fn_8015371C();
        uVar5 = 0x206;
        do {
            pv = (char *)fn_80153EB4(iVar4, (short)uVar5);
            if (pv != 0) {
                if ((*(Vtbl **)pv)->vt(pv) != 0) {
                    pv[0x89] = iVar1;
                    if (iVar1 == 0) {
                        fn_802C5084((short)uVar5);
                    }
                }
            }
            uVar5 = uVar5 + 1;
        } while (uVar5 < 0x24e);
        return 1;
    }
    return 0;
}
