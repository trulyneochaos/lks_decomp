// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern char lbl_80497BBC[];
extern char lbl_80497B88[];
extern char lbl_80497BCC[];
extern char lbl_80497C00[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void SetTextColor__Q34nw4r2ut10CharWriterFQ34nw4r2ut5Color(void *self, unsigned char *color);
extern void fn_80458518();
extern float lbl_805588B0;

#define PTR_CHECK(PTR, FILE, LINE, MSG, L1, L2, L3, L4, L5, L6)                   \
    {                                                                             \
        unsigned int a = (unsigned int)(PTR);                                     \
        int b1 = 1, b2 = 1, b3 = 1, b4 = 1, b5 = 1, b6 = 1;                       \
        if (((a & 0xff000000u) + 0x80000000u) == 0) goto L1;                      \
        if (((a & 0xfffffe00u) + 0x7f000000u) == 0) goto L1;                      \
        b1 = 0;                                                                   \
    L1:                                                                           \
        if (b1 == 0) goto L2;                                                     \
        if (((a & 0xffffffe0u) + 0x70000000u) == 0) goto L2;                      \
        b2 = 0;                                                                   \
    L2:                                                                           \
        if (b2 == 0) goto L3;                                                     \
        if (((a & 0xff000000u) + 0x40000000u) == 0) goto L3;                      \
        b3 = 0;                                                                   \
    L3:                                                                           \
        if (b3 == 0) goto L4;                                                     \
        if (((a & 0xfffffe00u) + 0x3f000000u) == 0) goto L4;                      \
        b4 = 0;                                                                   \
    L4:                                                                           \
        if (b4 == 0) goto L5;                                                     \
        if (((a & 0xffffffe0u) + 0x30000000u) == 0) goto L5;                      \
        b5 = 0;                                                                   \
    L5:                                                                           \
        if (b5 == 0) goto L6;                                                     \
        if (((a & 0xffffc000u) + 0x20000000u) == 0) goto L6;                      \
        b6 = 0;                                                                   \
    L6:                                                                           \
        if (b6 == 0) Panic__Q24nw4r2dbFPCciPCce(FILE, LINE, MSG, PTR);            \
    }

void fn_80069474(char *self)
{
    unsigned char color[4];
    int mode;
    float a, b;

    self[0xa0] = 1;
    color[0] = self[0x6c];
    color[1] = self[0x6d];
    color[2] = self[0x6e];
    color[3] = self[0x6f];
    SetTextColor__Q34nw4r2ut10CharWriterFQ34nw4r2ut5Color(self, color);
    mode = *(int *)(self + 0x90);
    switch (mode) {
    case 2:
        a = *(float *)(self + 0x70);
        b = *(float *)(self + 0x74);
        PTR_CHECK(self, lbl_80497BBC, 0xf9, lbl_80497B88, e1, e2, e3, e4, e5, e6);
        *(float *)(self + 0x2c) = a;
        *(float *)(self + 0x30) = b;
        break;
    case 1:
        a = (*(float *)(self + 0x70) + *(float *)(self + 0x78)) * lbl_805588B0;
        b = *(float *)(self + 0x74);
        PTR_CHECK(self, lbl_80497BBC, 0xf9, lbl_80497B88, g1, g2, g3, g4, g5, g6);
        *(float *)(self + 0x2c) = a;
        *(float *)(self + 0x30) = b;
        break;
    case 0:
        a = *(float *)(self + 0x78);
        b = *(float *)(self + 0x74);
        PTR_CHECK(self, lbl_80497BBC, 0xf9, lbl_80497B88, h1, h2, h3, h4, h5, h6);
        *(float *)(self + 0x2c) = a;
        *(float *)(self + 0x30) = b;
        break;
    }
    a = *(float *)(self + 0x80);
    b = *(float *)(self + 0x84);
    PTR_CHECK(self, lbl_80497C00, 0x10c, lbl_80497BCC, k1, k2, k3, k4, k5, k6);
    *(float *)(self + 0x2c) += a;
    *(float *)(self + 0x30) += b;
    fn_80458518(self);
}
