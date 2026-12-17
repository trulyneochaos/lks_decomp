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
static inline int check_B0CC(u32 p, int line, const char *msg)
{
    int a = 1, b = 1, c = 1, d = 1, e = 1, f = 1, g = 1;

    if ((p >> 24) == 0 && (p >> 25) == 0x7F)
        a = 0;
    if (a) {
        if ((p >> 23) == 0 && (p >> 24) != 0x7F)
            b = 0;
        if (b) {
            if ((p >> 27) == 0 && (p >> 24) != 0x70)
                c = 0;
            if (c) {
                if ((p >> 30) == 0 && (p >> 24) != 0x40)
                    d = 0;
                if (d) {
                    if ((p >> 23) == 0 && (p >> 24) != 0x3F)
                        e = 0;
                    if (e) {
                        if ((p >> 27) == 0 && (p >> 24) != 0x30)
                            f = 0;
                        if (f) {
                            if ((p >> 18) == 0 && (p >> 24) != 0x20)
                                g = 0;
                            if (g)
                                Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, line, msg);
                        }
                    }
                }
            }
        }
    }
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
