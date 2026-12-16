// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline unsigned char getbyte(unsigned char *r, int off)
{
    return r ? r[off] : 0;
}

static inline unsigned int getword(unsigned char *r, int off, unsigned int d)
{
    return r ? *(unsigned int *)(r + off) : d;
}

extern char lbl_80499068[];
extern char lbl_80499088[];
extern char lbl_80499098[];
extern char lbl_804990B8[];
extern char lbl_804AF170[];
extern char lbl_804AF190[];
extern char lbl_804AF1A0[];
extern char lbl_804AF1C0[];
extern char lbl_804AF1D0[];
extern char lbl_804AF1F0[];
extern unsigned char lbl_804E17C0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
unsigned char *fn_80323FE0(unsigned char **self)
{
    unsigned char *r = *self;
    unsigned int mode;

    if (r == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80499088, 0xc3, lbl_80499068, 0);
    }
    if (lbl_804E17C0[0] != r[0]) {
        if (r == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80499088, 0xc3, lbl_80499068, 0);
        }
        lbl_804E17C0[0] = r[0];
        mode = *(unsigned int *)(lbl_804E17C0 + 8);
        *(unsigned int *)(lbl_804E17C0 + 8) = mode & ~3u;
    }
    if (r == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF190, 0xca, lbl_804AF170, 0);
    }
    if (lbl_804E17C0[1] != r[1]) {
        if (r == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AF190, 0xca, lbl_804AF170, 0);
        }
        lbl_804E17C0[1] = r[1];
        mode = *(unsigned int *)(lbl_804E17C0 + 8);
        *(unsigned int *)(lbl_804E17C0 + 8) = mode & ~3u;
    }
    if (r == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804990B8, 0xd1, lbl_80499098, 0);
    }
    if (lbl_804E17C0[2] != r[2]) {
        if (r == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804990B8, 0xd1, lbl_80499098, 0);
        }
        lbl_804E17C0[2] = r[2];
        mode = *(unsigned int *)(lbl_804E17C0 + 8);
        *(unsigned int *)(lbl_804E17C0 + 8) = mode & ~2u;
    }
    if (r == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF1C0, 0xd8, lbl_804AF1A0, 0);
    }
    if (lbl_804E17C0[3] != r[3]) {
        if (r == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AF1C0, 0xd8, lbl_804AF1A0, 0);
        }
        lbl_804E17C0[3] = r[3];
        mode = *(unsigned int *)(lbl_804E17C0 + 8);
        *(unsigned int *)(lbl_804E17C0 + 8) = mode & ~2u;
    }
    if (r == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF1F0, 0xdf, lbl_804AF1D0, 0);
    }
    if (*(int *)(lbl_804E17C0 + 4) != *(int *)(r + 4)) {
        if (r == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AF1F0, 0xdf, lbl_804AF1D0, 0);
        }
        *(int *)(lbl_804E17C0 + 4) = *(int *)(r + 4);
        mode = *(unsigned int *)(lbl_804E17C0 + 8);
        *(unsigned int *)(lbl_804E17C0 + 8) = mode & ~2u;
    }
    mode = *(unsigned int *)(lbl_804E17C0 + 8);
    if ((mode & 4) == 0) {
        *(unsigned int *)(lbl_804E17C0 + 8) = mode | 4;
    }
    return r;
}
