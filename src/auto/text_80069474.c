// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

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
    if ((unsigned int)(t + 0x80000000u) == 0) goto c2;
    if ((unsigned int)((v & 0xff800000u) + 0x7f000000u) == 0) goto c2;
    r9 = 0;
c2:
    if (r9 != 0) {
        if ((unsigned int)((v & 0xf8000000u) + 0x70000000u) == 0) goto c3;
        r8 = 0;
    }
c3:
    if (r8 != 0) {
        if ((unsigned int)(t + 0x40000000u) == 0) goto c4;
        r7 = 0;
    }
c4:
    if (r7 != 0) {
        if ((unsigned int)((v & 0xff800000u) + 0x3f000000u) == 0) goto c5;
        r6 = 0;
    }
c5:
    if (r6 != 0) {
        if ((unsigned int)((v & 0xf8000000u) + 0x30000000u) == 0) goto c6;
        r5 = 0;
    }
c6:
    if (r5 != 0) {
        if ((unsigned int)((v & 0xffffc000u) + 0x20000000u) == 0) goto c7;
        r4 = 0;
    }
c7:
    if (r4 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497BBC, line, msg, ptr);
    return 0;
}
