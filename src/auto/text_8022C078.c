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
    void *r28;
    u32 r31;

    if (self[0xa] == 0)
        return;

    tw = self + 0x30;
    fn_80069024(tw);
    f31 = ((f32 *)fn_80069024(tw))[1];
    fn_80069024(tw);
    f30 = ((f32 *)fn_80069024(tw))[3];
    fn_80069024(tw);
    f30 = f30 - f31;
    fn_80166698();
    r = fn_80166CB8(0, 0x78);
    r28 = r;
    if (r == 0)
        return;
    if (self[0x1818] == 0)
        return;
    r31 = (u32)fn_802B8674(self + 0x1010);
    if (!nw4r_ptr_ok1((u32)(self + 0x30)))
        return;
    {
        f32 x;
        f32 y;
        f32 h;
        struct { f32 a, b; } v;

        f31 = *(f32 *)(self + 0x30 + 0x24);
        h = GetFontHeight__Q34nw4r2ut10CharWriterCFv(self + 0x30);
        v.a = lbl_8055C850;
        v.b = lbl_8055C850;
        x = (f31 + h) * ((f32)r31 - *(f32 *)lbl_8055C860);
        y = x * *(f32 *)lbl_8055C858;
        fn_80164F58(r28, &v, lbl_804762CC + 0x30);
        v.a = lbl_8055C850;
        v.b = *(f32 *)lbl_8055C85C - y;
        fn_80164F58(r28, &v, lbl_804762CC + 0x35);
        fn_80165F08(&v, r28, lbl_804762CC + 0x35);
        fn_80165250(r28, &v, lbl_804762CC + 0x35);
    }
}
