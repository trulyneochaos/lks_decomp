// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char *lbl_8055BFF0[];
extern const char *lbl_8055BFF8[];
extern const char *lbl_8055C000[];
extern const char *lbl_80473A38[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_8045F3A0[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern void *fn_800AEE70(void);
extern void fn_800B827C(void *, int);
extern int sprintf(char *, const char *, ...);
extern int OSReport(const char *, ...);
typedef struct {
    const char *n[4];
} ArgNames;

extern ArgNames lbl_80473A48;
extern const char *lbl_80555040;
int fn_801FBDF0(int *param_1)
{
    int iVar2;
    char acStack_48[0x40];
    ArgNames local_58;

    if (*param_1 == 0) {
        iVar2 = param_1[1];
    } else {
        local_58 = *(volatile const ArgNames *)&lbl_80473A48;
        sprintf(acStack_48, lbl_8049D6D8, local_58.n[*param_1], lbl_80555040);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, acStack_48);
        }
        OSReport(lbl_8049D6C8, acStack_48);
        OSReport(lbl_80555040);
        iVar2 = 0;
    }
    fn_800B827C(fn_800AEE70(), iVar2);
    return 1;
}
