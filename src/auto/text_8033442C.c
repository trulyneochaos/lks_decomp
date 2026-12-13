// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048DE18[];
extern char lbl_804AFA50[];
extern char lbl_804AFA36[];
extern char lbl_804AFA2B[];
extern char lbl_8049828C[];
extern char lbl_80498266[];
extern int lbl_80556CFC;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_8033442C(int *src, void *dst)
{
    unsigned char *p;
    unsigned char *d = (unsigned char *)dst;
    int test;

    if (((unsigned int)dst & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x303, lbl_8048DE18 + 0x6a);
    }
    if (*src == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFA50, 0xaf, lbl_804AFA36, lbl_804AFA2B, (int)&lbl_80556CFC);
    }
    p = (unsigned char *)*src;
    d[0] = p[0];
    d[1] = p[1];
    d[2] = p[2];
    d[3] = p[3];
    *((int *)(d + 4)) = *((int *)(p + 4));
    test = (int)dst & 3;
    if (test != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049828C, 0xaf, lbl_80498266);
    }
    return dst;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
