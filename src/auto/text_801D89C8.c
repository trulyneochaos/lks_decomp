// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94(int);
extern void fn_80181F4C(int, int, int);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern int lbl_80473058[];
extern int lbl_805575D8;
extern int lbl_805575DC;
int fn_801D89C8(int *param_1)
{
    int flag;

    if (*param_1 == 0) {
        flag = param_1[1];
    } else {
        int tbl[4];
        char buf[0x40];

        tbl[0] = lbl_80473058[0];
        tbl[1] = lbl_80473058[1];
        tbl[2] = lbl_80473058[2];
        tbl[3] = lbl_80473058[3];
        sprintf(buf, lbl_8049D6D8, tbl[*param_1]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        flag = 0;
    }
    fn_80181F4C(fn_8005FE94(0) + 0x32030, 3, flag != 0);
    return 1;
}
