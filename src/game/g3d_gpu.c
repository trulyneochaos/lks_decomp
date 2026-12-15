// g3d_gpu.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802F3DC8.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80487E00[];
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
static inline int IsValidPtr(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

void fn_802F3DC8(u32 *self)
{
    u32 a, b;
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80487E00, 0xff, lbl_80487E00 + 0xc, self);
    a = (self[0] << 6) | (self[1] << 12) | (self[2] << 18) | (self[3] << 24);
    b = self[4] | (self[5] << 6) | (self[6] << 12) | (self[7] << 18);
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u16 *)0xCC008000 = 1;
    *(volatile u16 *)0xCC008000 = 0x1018;
    *(volatile u32 *)0xCC008000 = a;
    *(volatile u32 *)0xCC008000 = b;
}
