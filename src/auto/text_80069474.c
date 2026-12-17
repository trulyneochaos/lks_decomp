// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern char lbl_80497BBC[];
extern char lbl_80497B88[];
extern char lbl_80497BCC[];
extern char lbl_80497C00[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_8006C694(void *self, unsigned char *color);
extern void fn_80458518();
extern float lbl_805588B0;

static inline int check_ptr(void *ptr, int line, const char *msg)
{
    unsigned int v = (unsigned int)ptr;
    int r4 = 1, r5 = 1, r6 = 1, r7 = 1, r8 = 1, r9 = 1;
    unsigned int t;

    t = v & 0xff000000u;
    if ((unsigned int)(t + 0x80000000u) != 0) {
        if ((unsigned int)((v & 0xff800000u) + 0x7f000000u) != 0)
            r9 = 0;
    }
    if (r9 != 0) {
        if ((unsigned int)((v & 0xf8000000u) + 0x70000000u) != 0)
            r8 = 0;
    }
    if (r8 != 0) {
        if ((unsigned int)(t + 0x40000000u) != 0)
            r7 = 0;
    }
    if (r7 != 0) {
        if ((unsigned int)((v & 0xff800000u) + 0x3f000000u) != 0)
            r6 = 0;
    }
    if (r6 != 0) {
        if ((unsigned int)((v & 0xf8000000u) + 0x30000000u) != 0)
            r5 = 0;
    }
    if (r5 != 0) {
        if ((unsigned int)((v & 0xffffc000u) + 0x20000000u) != 0)
            r4 = 0;
    }
    if (r4 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497BBC, line, msg, ptr);
    return 0;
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
    fn_8006C694(self, color);
    mode = *(int *)(self + 0x90);
    switch (mode) {
    case 2:
        a = *(float *)(self + 0x70);
        b = *(float *)(self + 0x74);
        check_ptr(self, 0xf9, lbl_80497B88);
        *(float *)(self + 0x2c) = a;
        *(float *)(self + 0x30) = b;
        break;
    case 1:
        a = (*(float *)(self + 0x70) + *(float *)(self + 0x78)) * lbl_805588B0;
        b = *(float *)(self + 0x74);
        check_ptr(self, 0xf9, lbl_80497B88);
        *(float *)(self + 0x2c) = a;
        *(float *)(self + 0x30) = b;
        break;
    case 0:
        a = *(float *)(self + 0x78);
        b = *(float *)(self + 0x74);
        check_ptr(self, 0xf9, lbl_80497B88);
        *(float *)(self + 0x2c) = a;
        *(float *)(self + 0x30) = b;
        break;
    }
    a = *(float *)(self + 0x80);
    b = *(float *)(self + 0x84);
    check_ptr(self, 0x10c, lbl_80497BCC);
    *(float *)(self + 0x2c) += a;
    *(float *)(self + 0x30) += b;
    fn_80458518(self);
}
