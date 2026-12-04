// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void *vt;
    unsigned int unk;
} Iter;

extern char lbl_804A7738[];
int fn_8005FE94(int);
void fn_80231ED0(void *, unsigned short);
int fn_80181F60(void *, int);
#pragma use_lmw_stmw on
void fn_802D28B4(char *param_1)
{
    int iVar1;
    int iVar2;
    unsigned int uVar5;
    unsigned int uVar6;
    char *iVar7;
    char *iVar8;
    void *local_38;
    int local_34;

    iVar1 = fn_8005FE94(0);
    uVar6 = 0;
    do {
        iVar7 = param_1 + (uVar6 & 0xffff) * 0x124;
        iVar8 = iVar7;
        for (uVar5 = 0; uVar5 < *(unsigned short *)(iVar7 + 0x124); uVar5 = uVar5 + 1) {
            local_38 = &lbl_804A7738;
            local_34 = 0;
            fn_80231ED0(&local_38, *(unsigned short *)(iVar8 + 4));
            if (fn_80231F10(&local_38) != 0xffff) {
                iVar2 = fn_80181F60((char *)iVar1 + 0x32030, fn_80231F10(&local_38));
                if (iVar2 != 0) {
                    *(unsigned char *)(iVar8 + 8) = 1;
                }
            }
            if (fn_80231F1C(&local_38) != 0xffff) {
                iVar2 = fn_80181F60((char *)iVar1 + 0x32030, fn_80231F1C(&local_38));
                if (iVar2 == 0) {
                    *(unsigned char *)(iVar8 + 8) = 1;
                }
            }
            iVar8 = iVar8 + 0x24;
        }
        uVar6 = uVar6 + 1;
    } while (uVar6 < 400);
}
