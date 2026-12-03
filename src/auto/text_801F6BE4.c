// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void OSReport(const char *fmt, ...);
extern int sprintf(char *str, const char *fmt, ...);
extern int fn_800B3E98();
extern void fn_800EC560();
extern int fn_800AEE70(void);

extern void *lbl_805575D8;
extern void (*lbl_805575DC)(const char *);
extern const char *lbl_80555040;
extern const char *lbl_8055BFB0;
extern const char *lbl_8055BFB8;
extern const char *lbl_8055BFC0;
extern const char *lbl_804738F0;
extern const char **lbl_80473900;

typedef struct {
    int unk0;
    int unk4;
} Arg;

int fn_801F6BE4(Arg *arg, int idx)
{
    char buf[0x48];
    int result;
    void (*cb)(const char *);
    const char **tbl;
    const char *names[4];
    int i;

    if (idx != 1) {
        return 0;
    }
    if (arg->unk0 == 0) {
        result = arg->unk4;
    } else {
        tbl = lbl_80473900;
        for (i = 0; i < 4; i++) {
            names[i] = tbl[i];
        }
        sprintf(buf, "Illegal substitution from '%s' to '%s'", names[arg->unk0]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(buf);
        }
        OSReport("tfsVMStack:%s\n", buf);
        OSReport(lbl_80555040);
        result = 0;
    }
    result = fn_800B3E98(fn_800AEE70(), result);
    if (result != 0) {
        fn_800EC560(result, -1);
    }
    return 1;
}
