// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char lbl_8049D6C8[], lbl_8049D6D8[];
extern const char *const lbl_80473038[4];
extern void fn_802B6570(int);
int fn_801D06D4(int *args)
{
    int value;
    if (args[0] == 2) {
        value = args[1];
    } else {
        const char *names[4];
        char buf[72];
        names[0] = lbl_80473038[0];
        names[1] = lbl_80473038[1];
        names[2] = lbl_80473038[2];
        names[3] = lbl_80473038[3];
        sprintf(buf, lbl_8049D6D8, names[args[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        value = 0;
    }
    fn_802B6570(value);
    return 1;
}
struct ErrorNames {
    const char *items[4];
};
