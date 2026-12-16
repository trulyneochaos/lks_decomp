// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804ACC2C[];
extern char lbl_804ACBF8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void UpdateVertexColor__Q34nw4r2ut10CharWriterFv(void *);
static inline int chk(void *p)
{
    unsigned a = (unsigned)p;
    if (!((a & 0xFF000000) == 0x80000000 || (a & 0xFF800000) == 0x81000000 || (a & 0xF8000000) == 0x90000000 ||
          (a & 0xFF000000) == 0xC0000000 || (a & 0xFF800000) == 0xC1000000 || (a & 0xF8000000) == 0xD0000000 ||
          (a & 0xFFFFC000) == 0xE0000000))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ACC2C, 0x70, lbl_804ACBF8, p);
    return 0;
}

int fn_802EC9F0(void *self, int alpha)
{
    register unsigned s;
    register int t;
    int b;
    int b2, b3, b4, b5, b6, b7;

    s = (unsigned)self;
    b2 = b3 = b4 = b5 = b6 = b7 = 1;
    b = 1;
    t = (s & 0x80000000) ? 1 : 0;
    b = t;
    if (b2 == 1 && !b)
        b7 = 0;
    if (b3 == 1 && t == 0 && (s & 0x7F800000) != 0x7F800000)
        b6 = 0;
    if (b4 == 1 && b7 == 0 && (s & 0x7F800000) == 0x7F000000)
        b5 = 0;
    if (b5 == 1 && (s & 0x70000000) == 0x70000000)
        b4 = 0;
    if (b4 == 1 && (s & 0x40000000) == 0)
        b3 = 0;
    if (b3 == 1 && (s & 0x7F800000) == 0x3F000000)
        b2 = 0;
    if (b2 == 1 && (s & 0x70000000) == 0x30000000)
        b = 0;
    if (b3 == 1 && (s & 0x3F000000) == 0x20000000)
        b = 0;
    if (b == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ACC2C, 0x70, lbl_804ACBF8, self);
    *(unsigned char *)((char *)self + 0x42) = alpha;
    UpdateVertexColor__Q34nw4r2ut10CharWriterFv(self);
}
