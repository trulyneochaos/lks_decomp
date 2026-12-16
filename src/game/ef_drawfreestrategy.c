// ef_drawfreestrategy.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80353260.c
#pragma push
static inline unsigned int isGLB(unsigned int addr)
{
    return ((addr & 0xff000000) == 0x80000000) ||
           ((addr & 0xff800000) == 0x81000000) ||
           ((addr & 0xf8000000) == 0x90000000) ||
           ((addr & 0xff000000) == 0xc0000000) ||
           ((addr & 0xff800000) == 0xc1000000) ||
           ((addr & 0xf8000000) == 0xd0000000) ||
           ((addr & 0xffffc000) == 0xe0000000);
}

static inline void GXPosition3f32(float x, float y, float z)
{
    *(volatile float *)0xCC008000 = x;
    *(volatile float *)0xCC008000 = y;
    *(volatile float *)0xCC008000 = z;
}

static inline void GXTexCoord2u8(unsigned char s, unsigned char t)
{
    *(volatile unsigned char *)0xCC008000 = s;
    *(volatile unsigned char *)0xCC008000 = t;
}


#pragma pop

// --- auto/text_80353488.c
#pragma push

#pragma pop
