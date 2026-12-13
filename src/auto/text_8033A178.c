// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804990E2[];
extern char lbl_804990C8[];
extern char lbl_80555274;
extern char lbl_80556D60;
extern int lbl_8048E7B0[];
extern void PPCSync(void);
extern void GXCallDisplayList(void *, int);
void fn_8033A178(int *self, int arg)
{
    unsigned char b;

    if (arg != 0) {
        PPCSync();
    }
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804990E2, 0x25, lbl_804990C8, &lbl_80555274, &lbl_80556D60);
    }
    b = *(unsigned char *)(*self + 0xc);
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804990E2, 0x25, lbl_804990C8, &lbl_80555274, &lbl_80556D60);
    }
    GXCallDisplayList((void *)(*self + 0x20), lbl_8048E7B0[b - 1]);
}
