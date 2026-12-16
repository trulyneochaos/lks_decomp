// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
extern char lbl_8048D120[];
extern const float lbl_8055E548;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void fn_8004BDB4(void *, void *);
#define ADDR_OK(a) ((((a) & 0xFF000000) == 0x80000000) || (((a) & 0xFF800000) == 0x81000000) || (((a) & 0xF8000000) == 0x90000000) || (((a) & 0xFF000000) == 0xC0000000) || (((a) & 0xFF800000) == 0xC1000000) || (((a) & 0xF8000000) == 0xD0000000) || (((a) & 0xFFFFC000) == 0xE0000000))

void fn_8032B5E8(unsigned int *self, float *v)
{
    unsigned int f;
    unsigned int a = (unsigned int)self;
    unsigned int b = (unsigned int)v;
    int t1, t2, t3, t4, t5, t6;
    t1 = 1; if (!(((a & 0xFF000000) == 0x80000000) || ((a & 0xFF800000) == 0x81000000))) t1 = 0;
    t2 = 1; if (!(t1 || ((a & 0xF8000000) == 0x90000000))) t2 = 0;
    t3 = 1; if (!(t2 || ((a & 0xFF000000) == 0xC0000000))) t3 = 0;
    t4 = 1; if (!(t3 || ((a & 0xFF800000) == 0xC1000000))) t4 = 0;
    t5 = 1; if (!(t4 || ((a & 0xF8000000) == 0xD0000000))) t5 = 0;
    t6 = 1; if (!(t5 || ((a & 0xFFFFC000) == 0xE0000000))) t6 = 0;
    if (!t6)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x574, lbl_8048D120 + 0x1e5, a);
    t1 = 1; if (!(((b & 0xFF000000) == 0x80000000) || ((b & 0xFF800000) == 0x81000000))) t1 = 0;
    t2 = 1; if (!(t1 || ((b & 0xF8000000) == 0x90000000))) t2 = 0;
    t3 = 1; if (!(t2 || ((b & 0xFF000000) == 0xC0000000))) t3 = 0;
    t4 = 1; if (!(t3 || ((b & 0xFF800000) == 0xC1000000))) t4 = 0;
    t5 = 1; if (!(t4 || ((b & 0xF8000000) == 0xD0000000))) t5 = 0;
    t6 = 1; if (!(t5 || ((b & 0xFFFFC000) == 0xE0000000))) t6 = 0;
    if (!t6)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D120, 0x575, lbl_8048D120 + 0x2c3, b);
    if (lbl_8055E548 == v[0] && lbl_8055E548 == v[1] && lbl_8055E548 == v[2]) {
        f = *self | 0x18;
        *self = f;
        if (f & 4)
            *self = f | 2;
    } else {
        f = *self & ~0x1b;
        *self = f;
        if (v[0] == v[1] && v[1] == v[2])
            *self = f | 0x10;
    }
    fn_8004BDB4(self + 1, v);
}
