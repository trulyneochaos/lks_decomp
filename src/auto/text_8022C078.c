// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z;
    int w;
} V3;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80497630[];
extern char lbl_80497663[];

static inline int nw4r_ptr_ok1(u32 p)
{
    int ok = 1;
    if ((p & 0xFF000000) == 0x80000000) ok = 0;
    if (ok && (p & 0xFF800000) == 0x81000000) ok = 0;
    if (ok && (p & 0xF8000000) == 0x90000000) ok = 0;
    if (ok && (p & 0xFF000000) == 0xC0000000) ok = 0;
    if (ok && (p & 0xFF800000) == 0xC1000000) ok = 0;
    if (ok && (p & 0xF8000000) == 0xD0000000) ok = 0;
    if (ok && (p & 0xFFFFC000) == 0xE0000000) ok = 0;
    if (!ok) Panic__Q24nw4r2dbFPCciPCce(lbl_80497663, 0x67, lbl_80497630, p);
    return ok;
}

extern char lbl_804762CC[];

static inline int nw4r_ptr_ok2(u32 p)
{
    int ok = 1;
    int r4 = 1, r5 = 1, r6 = 1, r7 = 1, r8 = 1, r9 = 1, r3;
    if ((p & 0xFF000000) == 0x80000000) goto out;
    r3 = (p & 0xFF800000) == 0x81000000;
    if (r3) goto out;
    r3 = (p & 0xF8000000) == 0x90000000;
    if (r3) goto out;
    if ((p & 0xFF000000) == 0xC0000000) goto out;
    r3 = (p & 0xFF000000) == 0xB0000000;
    return 0;
out:
    return 0;
}

typedef struct {
    f32 x, y, z;
    f32 w;
} V4;

static inline int nw4r_ptr_ok3(const char *p)
{
    int r4 = 1, r5 = 1, r6 = 1, r7 = 1, r8 = 1, r9 = 1, r3;
    r3 = ((unsigned)p & 0xFF000000) == 0x80000000;
    if (r3) goto skip;
    r3 = ((unsigned)p & 0xFF800000) == 0x81000000;
    if (r3) goto tag1;
    r3 = ((unsigned)p & 0xF8000000) == 0x90000000;
    if (r3) goto tag2;
    return 0;
skip:
    r9 = 0;
    r3 = 0;
tag1:
    return 0;
tag2:
    return 0;
}

extern void *fn_80069024(void *);
extern void fn_80166698(void);
extern void *fn_80166CB8(void *, int);
extern void *fn_802B8674(void *);
extern f32 GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *);
extern void fn_80164F58(void *, void *, char *);
extern void fn_80165F08(void *, void *, char *);
extern void fn_80165250(void *, void *, char *);
extern char lbl_804762CC[];
extern f32 lbl_8055C850;
extern u8 lbl_8055C858;
extern u8 lbl_8055C85C;
extern u8 lbl_8055C860;
void fn_8022C078(u8 *self)
{
    u8 *tw;
    f32 f31, f30;
    void *r;
    u32 n;
    f32 h;
    float px;
    float py;
    float dx;
    V3 v;

    if (self[0xa] == 0)
        return;

    tw = self + 0x30;
    fn_80069024(tw);
    f31 = *(f32 *)((u8 *)fn_80069024(tw) + 4);
    fn_80069024(tw);
    fn_80069024(tw);
    f30 = *(f32 *)((u8 *)fn_80069024(tw) + 0xc);
    fn_80069024(tw);
    f30 = f30 - f31;
    fn_80166698();
    r = fn_80166CB8((void *)0x78, 1);
    if (r == 0)
        return;
    if (self[0x1818] == 0)
        return;
    n = (u32)fn_802B8674(self + 0x1010);
    if (!nw4r_ptr_ok1((u32)tw))
        return;
    if (!nw4r_ptr_ok1((u32)self))
        return;
    f31 = *(f32 *)(tw + 0x24);
    h = GetFontHeight__Q34nw4r2ut10CharWriterCFv(tw);
    px = lbl_8055C850;
    py = lbl_8055C850;
    dx = (f32)(n - 1);
    v.x = px;
    v.y = py;
    v.z = dx * ((h + f31) * (dx - lbl_8055C860));
    v.w = 0;
    fn_80164F58(r, &v, lbl_804762CC + 0x30);
    v.x = px;
    v.y = py;
    v.z = lbl_8055C85C - v.z;
    fn_80164F58(r, &v, lbl_804762CC + 0x35);
    fn_80165F08(&v, r, lbl_804762CC + 0x35);
    fn_80165250(r, &v, lbl_804762CC + 0x35);
}
