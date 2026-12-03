// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *dst, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern int fn_800B4654(void *a, int b);
extern void (*lbl_805575D8)(char *);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern const char *lbl_80473548[4];
int fn_801EA7FC(int *self)
{
    int v;
    char buf[0x40];
    const char *args[4];

    if (self[0] == 0) {
        v = self[1];
    } else {
        int i;

        for (i = 0; i < 4; i++) {
            args[i] = lbl_80473548[i];
        }
        sprintf(buf, lbl_8049D6D8, args[self[0]], args[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    v = fn_800B4654(fn_800AEE70(), v);
    if (v != 0) {
        *(unsigned int *)(v + 0x214) |= 1;
        return 1;
    }
    return 0;
}
