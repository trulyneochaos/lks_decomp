// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *names[4];
} ArgumentTypeNames;
extern ArgumentTypeNames lbl_80473A48;

extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040;
extern char lbl_80473AA8[];
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
int fn_800AEE70();
int fn_800B3CE4();
void fn_80264658();
static inline const char *GetTypeName(int i) {
    ArgumentTypeNames types = lbl_80473A48;
    return types.names[i];
}

int fn_802016E4(int *args) {
    int id, obj;
    int ctx;
    if (args[0] == 0) {
        id = args[1];
    } else {
        char buf[72];
        ArgumentTypeNames types = lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, types.names[args[0]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    ctx = fn_800AEE70();
    obj = fn_800B3CE4(ctx, id);
    if (!obj) OSReport(lbl_80473AA8, id);
    if (!obj) return 0;
    if (args[2] == 0) {
        id = args[3];
    } else {
        char buf[64];
        ArgumentTypeNames types = lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, types.names[args[2]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    fn_80264658(obj, id);
    return 1;
}
