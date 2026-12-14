// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int n[4]; } NameTable;
extern const char *lbl_80473548[4];
extern const char lbl_8049D6D8[];
extern void *lbl_805575D8;
extern int lbl_805575DC;
extern const char lbl_8049D6C8[];
extern const char lbl_80555040[];
extern void *fn_800AEE70(void);
extern void *fn_800B07F8(void **arr, int i);
void OSReport(const char *, ...);
void sprintf(char *, const char *, ...);

int fn_801ECBA0(int *param_1, int param_2)
{
    int n;
    void *r;
    char a[0x20];
    int b[4];

    if (param_2 != 2)
        return 0;
    if (*param_1 == 0)
        n = param_1[3];
    else {
        b[0] = ((int *)lbl_80473548)[0];
        b[1] = ((int *)lbl_80473548)[1];
        b[2] = ((int *)lbl_80473548)[2];
        b[3] = ((int *)lbl_80473548)[3];
        sprintf(a, "Illegal substitution from '%s' to '%s'", b[*param_1]);
        if (lbl_805575D8 != 0)
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, a);
        OSReport("tfsVMStack:%s\n", a);
        OSReport("tfsVMStack:%s\n");
        n = 0;
    }
    r = fn_800B07F8((void **)fn_800AEE70(), n);
    if (*param_1 == 3 && param_1[1] != 0)
        if (*(int *)((char *)param_1 + 4) == 0)
            return 1;
    *(int *)param_1 == 3;
    return 1;
}
