// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *dst, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern int fn_800B4654(void *a, int b);
extern void fn_8011DF48(int a);
extern void (*lbl_805575D8)(int a, char *b);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern const char *lbl_80473548[4];
int fn_801EA71C(int *self)
{
    int v;
    char buf[0x40];
    const char *args[4];

    if (self[0] == 0) {
        v = self[1];
    } else {
        args[0] = lbl_80473548[0];
        args[1] = lbl_80473548[1];
        args[2] = lbl_80473548[2];
        args[3] = lbl_80473548[3];
        sprintf(buf, lbl_8049D6D8, args[self[0]], args[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    v = fn_800B4654(fn_800AEE70(), v);
    if (v != 0) {
        fn_8011DF48(v);
        return 1;
    }
    return 0;
}
