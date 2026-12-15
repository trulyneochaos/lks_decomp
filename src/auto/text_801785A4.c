// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *names[4];
} ArgumentTypeNames __attribute__((aligned(4)));
extern const ArgumentTypeNames lbl_8046D4C0;

extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
int fn_80156A98();
int fn_80186BE4();
int fn_801870AC();
int fn_80156BB4();
#pragma optimization_level 4
int fn_801785A4(int *args, int count) {
    int mgr, ctx, id, entry, result, valid;
    char buf[72];
    ArgumentTypeNames types;
    if (count != 2) return 0;
    mgr = fn_80156A98();
    ctx = fn_80186BE4(mgr);
    if (args[2] == 0) {
        id = args[3];
    } else {
        types = lbl_8046D4C0;
        sprintf(buf, lbl_8049D6D8, types.names[args[2]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    entry = fn_801870AC(ctx, (short)id);
    if (!entry) return 0;
    result = fn_80156BB4(mgr, entry);
    valid = args[0] == 3 && args[1];
    if (valid) {
        int *out = (int *)args[1];
        if (!out[0]) out[1] = (short)result;
    }
    return 1;
}
