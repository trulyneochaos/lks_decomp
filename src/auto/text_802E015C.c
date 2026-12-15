// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern const char *const lbl_80555040;
extern char *lbl_80486740[4];
extern void fn_800ED600(void);
extern void fn_800EF7A4(int, int, int);
int fn_802E015C(char *self, int type)
{
    char buf[0x30];
    char buf2[0x30];
    int flag = 0;
    int id = 0;

    if (*(int *)(self + 0) == 0) {
        id = *(int *)(self + 4);
    } else {
        char *src = lbl_80486740[*(int *)(self + 0)];
        sprintf(buf, "Illegal substitution from '%s' to '%s'", src);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport("tfsVMStack:%s\n", buf);
        OSReport(lbl_80555040);
    }

    if (type == 3) {
        if (*(int *)(self + 0x10) == 0) {
            id = *(int *)(self + 0x14);
        } else {
            char *src = lbl_80486740[*(int *)(self + 0x10)];
            sprintf(buf2, "Illegal substitution from '%s' to '%s'", src);
            if (lbl_805575D8 != 0)
                ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf2);
            OSReport("tfsVMStack:%s\n", buf2);
            OSReport(lbl_80555040);
        }
        flag = 1;
        fn_800ED600();
        fn_800EF7A4(0, type, -flag);
    } else {
        fn_800ED600();
        fn_800EF7A4(0, type, 0);
    }
    return 1;
}
