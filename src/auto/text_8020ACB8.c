// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *fmt, ...);
extern short fn_80052AA4(void *p);
extern void *fn_8007CAA0(void *p);
extern void *fn_80073314(void *p, void *q);
extern char lbl_804744A1[];
extern char lbl_805579B0[];
extern char lbl_805579B8[];
int fn_8020ACB8(void *self, char *arg)
{
    int r;

    *(short *)(lbl_805579B8 + 0x2a) = fn_80052AA4(arg);
    *(short *)(lbl_805579B8 + 0x28) = fn_80052AA4(arg + 8);
    arg = fn_8007CAA0(arg + 0x10);
    if (arg == 0) {
        OSReport(lbl_804744A1 + 0xc);
    }
    r = (int)fn_80073314(arg, lbl_805579B0);
    *(int *)(lbl_805579B8 + 0x24) = r;
    if (r == 0) {
        OSReport(lbl_804744A1 + 0x24, r);
        return 1;
    }
    return r;
}
#define lbl_805579B8 ((char *)0x805579B8)
#define lbl_805579B0 ((char *)0x805579B0)
#define lbl_804744A1 ((char *)0x804744A1)
