// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *fmt, ...);
extern int sprintf(char *str, const char *fmt, ...);
extern int fn_800AEE70(void);
extern int fn_800B4654(int, int);
extern void *lbl_805575D8;
extern char *lbl_805575DC;
extern const char *lbl_80555040;
typedef struct { int s[4]; } NameTbl;
extern const char **lbl_80473A48;  // t
extern const char *lbl_8049D6D8;
extern char lbl_8049D6C8[];
int fn_8020224C(int *arg)
{
    char buf[0x48];
    int result;
    void (*cb)(char *, char *);
    const char *names[4];
    int i;

    if (*arg == 0) {
        result = arg[1];
    } else {
        names[0] = "Integer";
        names[1] = "Float";
        names[2] = "String";
        names[3] = "Stack-pointer";
        sprintf(buf, lbl_8049D6D8, names[*arg]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        result = 0;
    }
    i = fn_800B4654(fn_800AEE70(), result);
    if (i != 0) {
        (*(void (**)(int, int))(*(int *)i + 0x9c))(i, 0xc9);
        return 1;
    }
    return 1;
}
