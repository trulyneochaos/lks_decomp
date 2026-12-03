// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short *lbl_80555F58;
extern int fn_801CB904(int, unsigned short **);
extern short fn_803D072C(int, int, int);
void fn_801CA69C(int param_1, unsigned char **param_2)
{
    unsigned char *p;
    unsigned char *q;
    int iVar2;

    iVar2 = fn_801CB904(0, &lbl_80555F58);
    if (iVar2 == 0) {
        p = *param_2;
        *p = 0x1c;
        q = p + 1;
        *param_2 = q;
        *q = 7;
        p = q + 1;
        *param_2 = p;
        *(unsigned short *)(q + 1) = 0xc0c0;
        *param_2 = *param_2 + 2;
    } else {
        unsigned short uVar3 = fn_803D072C(iVar2, 0, 10);
        p = *param_2;
        *p = 0x1c;
        q = p + 1;
        *param_2 = q;
        *q = 7;
        p = q + 1;
        *param_2 = p;
        *(unsigned short *)(q + 1) = uVar3;
        *param_2 = *param_2 + 2;
    }
}
