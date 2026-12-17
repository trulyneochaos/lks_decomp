// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048D120[];
extern char lbl_80498C6C[];
extern char lbl_80498C50[];
extern char lbl_80498C44[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char lbl_80497F24[];
extern char *lbl_80556C64;
extern char *lbl_80556A40;
extern char *lbl_80556C60;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int __fpclassifyf(float);
extern void *fn_802F92A8(void *self, unsigned int v);
typedef void (*fn_8032B0CC_fn)(void *, unsigned char *, void *, float);
extern fn_8032B0CC_fn lbl_8048D100[];

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
static inline int check_B0CC(u32 self, int line, const char *msg)
{
    int a, b, c, d, e, f;

    f = 1;
    a = f;
    b = f;
    c = f;
    d = f;
    e = f;
    if ((u32)((self & 0x7f800000) + 0x80000000) != 0) {
        if ((u32)((self & 0x7f000000) + 0x7f000000) != 0) f = 0;
    }
    if (f != 0) {
        if ((u32)((self & 0x7e000000) + 0x70000000) != 0) e = 0;
    }
    if (e != 0) {
        if ((u32)((self & 0x7f800000) + 0x40000000) != 0) d = 0;
    }
    if (d != 0) {
        if ((u32)((self & 0x7f000000) + 0x3f000000) != 0) c = 0;
    }
    if (c != 0) {
        if ((u32)((self & 0x7e000000) + 0x30000000) != 0) b = 0;
    }
    if (b != 0) {
        if ((u32)((self & 0x3fffc000) + 0x20000000) != 0) a = 0;
    }
    if (a == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, line, msg);
    return 0;
}

#pragma optimize_for_size on
void fn_8032B0CC(char *self, unsigned char *out, unsigned int idx, float frame)
{
    unsigned short h;
    int ok;
    void *p;
    unsigned int off;

    PTRCHK_B0CC(self, 0x47a, 0x1e5);
    PTRCHK_B0CC(out, 0x47b, 0x218);
    ok = 0;
    if (__fpclassifyf(frame) > 2 && __fpclassifyf(frame) != 1)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x47c, lbl_8048D120 + 0x24e, frame);
    if (*(void **)self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498C6C, 0x27, lbl_80498C50, lbl_80498C44, lbl_80556C64);
    if (*(int *)(*(char **)self + 0x10) != 0)
        p = (void *)(*(char **)self + *(int *)(*(char **)self + 0x10));
    else
        p = 0;
    p = (void *)(*(unsigned int *)fn_802F92A8(&p, (unsigned int)p));
    if (p != 0) {
        if ((int)idx < 0 || idx > *(unsigned int *)((char *)p + 4) - 1) {
            if (p == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D, lbl_80556A40, lbl_80556C60);
            Panic__Q24nw4r2dbFPCciPCce(lbl_804ADD8C, 0x2a, lbl_804ADD54, idx, 0, *(unsigned int *)((char *)p + 4) - 1);
            h = 0;
        } else {
            if (p == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D, lbl_80556A40, lbl_80556C60);
            off = *(unsigned int *)((char *)p + (idx + 1) * 0x10 + 4);
            if (off != 0)
                p = (char *)p + off;
            else
                p = 0;
            h = 0;
        }
    } else {
        h = 0;
    }
    PTRCHK_B0CC(p, 0x47f, 0x28c);
    if (*(void **)self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498C6C, 0x27, lbl_80498C50, lbl_80498C44, lbl_80556C64);
    off = *(unsigned int *)((char *)p + 4);
    lbl_8048D100[(off >> 12) & 7](self + 0x20, out, p, frame);
}
#pragma optimize_for_size reset
