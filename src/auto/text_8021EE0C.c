// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern unsigned short *lbl_805579FC;
extern int lbl_80557A00;
extern const short lbl_80557A04;
extern const short lbl_80557A06;
void GXClearVtxDesc(void);
void GXSetVtxDesc(int, int);
void GXSetVtxAttrFmt(int, int, int, int, int);
const char *OSGetFontTexture(const char *str, void **texOut, int *xOut, int *yOut, int *widthOut);
void fn_8021ECFC(void *a, int b);
void fn_8021EC14(short, short, short, short, short);
#pragma use_lmw_stmw on
int fn_8021EE0C(int a, int b, int c, const char *s)
{
    short x, y, z;
    int off;
    void *tex;
    int tx, ty, w;
    unsigned short *p;

    lbl_80557A00 = 0;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xd, 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 4);
    GXSetVtxAttrFmt(0, 0xd, 1, 3, 0);
    x = a << 4;
    y = b << 4;
    z = c << 4;
    off = 0;
    while (*s) {
        if (*s == '\n') {
            off = 0;
            s++;
            p = (unsigned short *)lbl_805579FC;
            y = y + p[7] * lbl_80557A04 / p[8];
            continue;
        }
        if (*s == '\t') {
            s++;
            off += (lbl_80557A04 + lbl_80557A06) * 8;
            off = off - off / ((lbl_80557A04 + lbl_80557A06) * 8) * ((lbl_80557A04 + lbl_80557A06) * 8);
            continue;
        }
        s = OSGetFontTexture(s, &tex, &tx, &ty, &w);
        fn_8021ECFC(tex, 0);
        fn_8021EC14(x + off, y, z, ty, w);
        off = (off + lbl_80557A06) + (off + lbl_80557A04) * w / ((unsigned short *)lbl_805579FC)[8];
    }
    return (off + 0xf) >> 4;
}
