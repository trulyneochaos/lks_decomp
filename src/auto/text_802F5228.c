// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048869B[];
extern void fn_802F4480(void);
extern char lbl_804ADC68[];

static inline int ptrOk2(unsigned int addr)
{
    return ((addr & 0xff000000) == 0x80000000) || ((addr & 0xff800000) == 0x81000000) ||
           ((addr & 0xf8000000) == 0x90000000) || ((addr & 0xff000000) == 0xc0000000) ||
           ((addr & 0xff800000) == 0xc1000000) || ((addr & 0xf8000000) == 0xd0000000) ||
           ((addr & 0xffffc000) == 0xe0000000);
}

void *fn_802F5228(u8 *self, u32 a, u32 b, void *c, u32 d, void *e, u32 f, void *g)
{
    int i;

    fn_802F4480();
    *(void **)self = lbl_804ADC68;
    *(u32 *)(self + 0x18) = f;
    *(u32 *)(self + 0x1c) = d;
    if (!ptrOk2(a))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xd7, lbl_8048869B + 0x245, a);
    if (!ptrOk2(b))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xd8, lbl_8048869B + 0x279, b);
    if (!ptrOk2((u32)g))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xd9, lbl_8048869B + 0x2b6, g);
    for (i = 0; i < *(u32 *)(self + 0x18); i++)
        ((u32 *)*(u32 *)(self + 0x1c))[i] = 0;
    return self;
}
