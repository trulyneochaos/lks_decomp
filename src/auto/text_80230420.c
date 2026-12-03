// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800651A8(void);
extern int fn_8018507C(void);
extern int fn_800683D8(int);
extern unsigned fn_800687E4(int);
extern int fn_80185844(int);
extern void OSReport(const char *);
extern const char lbl_80476AB8[];
int fn_80230420(void)
{
    int iVar1;
    int r30;
    int iVar3;
    unsigned uVar4;

    iVar1 = fn_800651A8();
    r30 = fn_8018507C();
    if (iVar1 == 0) {
        return 0;
    }
    if (fn_800683D8(iVar1) != 0) {
        OSReport((const char *)0x80476AB8 + 0x3a);
        return 1;
    }
    uVar4 = fn_800687E4(iVar1);
    iVar3 = fn_80185844(r30);
    if ((int)(-uVar4 | uVar4) < 0 && (iVar3 == 3 || iVar3 == 0)) {
        return 1;
    }
    return 0;
}
