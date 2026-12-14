// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048DE18[];
extern char lbl_804AFA1B[];
extern char lbl_804AFA01[];
extern char lbl_804AF9F6[];
extern char lbl_80497FE8[];
extern char lbl_80497FC0[];
extern int lbl_80556D00;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_80334830(int *src, void *dst)
{
    unsigned char *p;
    unsigned char *d = (unsigned char *)dst;
    int test;

    if (((unsigned int)dst & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x39f, lbl_8048DE18 + 0x6a);
    }
    if (*src == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFA1B, 0xf3, lbl_804AFA01, lbl_804AF9F6, (int)&lbl_80556D00);
    }
    p = (unsigned char *)*src;
    d[0] = p[0];
    d[1] = p[1];
    d[2] = p[2];
    d[3] = p[3];
    d[4] = p[4];
    d[5] = p[5];
    d[6] = p[6];
    d[7] = p[7];
    d[8] = p[8];
    d[9] = p[9];
    d[10] = p[10];
    d[11] = p[11];
    test = (int)dst & 3;
    if (test != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497FE8, 0xf3, lbl_80497FC0);
    }
    return dst;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
