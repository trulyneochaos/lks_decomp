// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80472EE8[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern unsigned char *lbl_8055797C[2];
void sprintf(char *, const char *, ...);
void OSReport(char *, ...);
int fn_801CE8FC(int *param_1)
{
    int local_58[4];
    char acStack_48[72];
    void (*cb)(void *, char *);
    int i;
    int *src;
    int *p;

    if (param_1[0] == 0) {
        i = param_1[1];
    } else {
        src = lbl_80472EE8;
        p = src + 1;
        local_58[0] = *src;
        local_58[1] = *p++;
        local_58[2] = *p++;
        local_58[3] = *p++;
        sprintf(acStack_48, lbl_8049D6D8, local_58[param_1[0]]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(lbl_805575DC, acStack_48);
        }
        OSReport(lbl_8049D6C8, acStack_48);
        OSReport(lbl_80555040);
        i = 0;
    }
    *(int *)((char *)lbl_8055797C[1] + 0x184) = i;
    return 1;
}
