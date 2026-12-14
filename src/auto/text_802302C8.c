// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80476AB8[];
extern float lbl_805552E4, lbl_8055C900;
void OSReport(const char *, ...);
char *fn_800651A8();
int fn_800683D8();
char *fn_800FFBE0();
int fn_80101F3C();
int fn_802B7018();
int fn_8005DFF4();
int fn_80059AB4();
int fn_8005E02C();
int fn_8029FFE8();
int fn_8029FFC8();
int fn_802A5348();
int fn_80068138();
int fn_801862B4();
char *fn_8018507C();
int fn_80185524();
int fn_80185604();
int fn_8008B7D8();
int fn_80097A64();
int fn_802302C8(int id, int index) {
    char buf[256];
    char *info[6];
    char *ctx = fn_800651A8();
    char *entry, *mgr;
    if (!ctx) return 0;
    if (fn_800683D8(ctx)) {
        OSReport(lbl_80476AB8);
        return 0;
    }
    entry = fn_800FFBE0(ctx + 4, id);
    if (!entry) return 0;
    if (!fn_80101F3C(entry, (short)index, info)) return 0;
    fn_802B7018(0);
    fn_8005DFF4(fn_80059AB4());
    fn_8005E02C(fn_80059AB4());
    fn_8029FFE8(fn_8029FFC8(fn_802A5348()));
    lbl_805552E4 = lbl_8055C900;
    OSReport(lbl_80476AB8 + 0x1c, id);
    OSReport(lbl_80476AB8 + 0x27, *(int *)(info[0]+16));
    fn_80068138(ctx, *(int *)(info[0]+16));
    fn_801862B4(fn_8018507C(), id);
    mgr = fn_8018507C();
    fn_80185524(mgr, buf, id);
    fn_80185604(mgr, buf, 1);
    fn_8008B7D8(fn_80097A64(), 0);
    return 1;
}
