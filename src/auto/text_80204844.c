// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char *lbl_80473A48[4];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
void OSReport(const char *fmt, ...);
int sprintf(char *s, const char *fmt, ...);
int fn_800ED600(void);
void fn_800EDB8C(int a, int b);
int fn_80204844(int *param_1, int param_2)
{
    const char *args[4];
    int val;
    char buf[0x40];
    void (*cb)(void *, const char *);
    int idx;

    if (param_2 != 1)
        return 0;
    idx = *param_1;
    if (idx == 0) {
        val = param_1[1];
    } else {
        args[0] = lbl_80473A48[0];
        args[1] = lbl_80473A48[1];
        args[2] = lbl_80473A48[2];
        args[3] = lbl_80473A48[3];
        sprintf(buf, lbl_8049D6D8, args[idx], lbl_80473A48[param_1[1]]);
        cb = lbl_805575D8;
        if (cb != 0)
            cb(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        val = 0;
    }
    fn_800EDB8C(fn_800ED600(), (unsigned short)val);
    return 1;
}
