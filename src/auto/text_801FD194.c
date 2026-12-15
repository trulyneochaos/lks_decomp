// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char *lbl_80473A48[4];
extern const char lbl_8049D6D8[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern const char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void *fn_800AEE70(void);
extern void fn_800B7E40(void *, int, int);
void OSReport(const char *, ...);
void sprintf(char *, const char *, ...);
int fn_801FD194(signed char *param_1, int param_2)
{
    char buf1[0x40];
    char buf2[0x40];
    int b[4];
    int v;
    int r;

    if (*param_1 == 0) {
        v = *(int *)(param_1 + 4);
    } else {
        b[0] = ((int *)lbl_80473A48)[0];
        b[1] = ((int *)lbl_80473A48)[1];
        b[2] = ((int *)lbl_80473A48)[2];
        b[3] = ((int *)lbl_80473A48)[3];
        sprintf(buf1, "Illegal substitution from '%s' to '%s'", b[*param_1]);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf1);
        OSReport("tfsVMStack:%s\n", buf1);
        OSReport(lbl_80555040);
        v = 0;
    }
    r = 0;
    if (param_2 > 0) {
        if (*(int *)(param_1 + 8) == 0) {
            r = *(int *)(param_1 + 0xc);
        } else {
            b[0] = ((int *)lbl_80473A48)[0];
            b[1] = ((int *)lbl_80473A48)[1];
            b[2] = ((int *)lbl_80473A48)[2];
            b[3] = ((int *)lbl_80473A48)[3];
            sprintf(buf2, "Illegal substitution from '%s' to '%s'", b[*(int *)(param_1 + 8)]);
            if (lbl_805575D8 != 0)
                ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf2);
            OSReport("tfsVMStack:%s\n", buf2);
            OSReport(lbl_80555040);
            r = 0;
        }
    }
    fn_800B7E40(fn_800AEE70(), v, r);
    return 1;
}
