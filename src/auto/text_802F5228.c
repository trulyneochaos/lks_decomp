// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048869B[];
extern void fn_802F4480(void);
extern char lbl_804ADC68[];

static inline int okp(u32 p)
{
    u32 a = p & 0xFF000000;
    u32 b = p & 0xFF800000;
    u32 c = p & 0xF8000000;
    u32 d = p & 0xFFFFC000;

    return (a != 0x80000000) && (a != 0xC0000000) && (b != 0x81000000)
        && (b != 0xC1000000) && (c != 0x90000000) && (c != 0xD0000000)
        && (d != 0xE0000000);
}

void *fn_802F5228(u8 *self, u32 a, u32 b, void *c, u32 d, void *e, u32 f, void *g)
{
    int i;

    fn_802F4480();
    *(void **)self = lbl_804ADC68;
    *(u32 *)(self + 0x18) = f;
    *(u32 *)(self + 0x1c) = d;
    if (okp(a) == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xd7, lbl_8048869B + 0x245, a);
    if (okp(b) == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xd8, lbl_8048869B + 0x279, b);
    if (okp((u32)g) == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xd9, lbl_8048869B + 0x2b6, g);
    for (i = 0; i < *(u32 *)(self + 0x18); i++)
        ((u32 *)*(u32 *)(self + 0x1c))[i] = 0;
    return self;
}
