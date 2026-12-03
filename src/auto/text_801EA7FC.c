// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *dst, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern int fn_800B4654(void *a, int b);
extern void (*lbl_805575D8)(char *);
extern const char *lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern const char *lbl_80473548[4];
int fn_801EA7FC(int *param_1)
{
    int iVar2;

    if (*param_1 == 0) {
        iVar2 = param_1[1];
    } else {
        char acStack_48[72];
        sprintf(acStack_48, lbl_8049D6D8, lbl_80473548[*param_1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(acStack_48);
        }
        OSReport(lbl_8049D6C8, acStack_48);
        OSReport(lbl_80555040);
        iVar2 = 0;
    }
    iVar2 = fn_800B4654(fn_800AEE70(), iVar2);
    if (iVar2 != 0) {
        *(unsigned int *)(iVar2 + 0x214) |= 1;
    }
    return iVar2 != 0;
}
