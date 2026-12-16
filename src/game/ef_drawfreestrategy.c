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

static inline void onebyte(int tex, unsigned char s)
{
    if (tex != 0)
        *(volatile unsigned char *)0xCC008000 = s;
}

static inline void vtx(float *v, int tex, unsigned char s)
{
    *(volatile float *)0xCC008000 = v[0];
    *(volatile float *)0xCC008000 = v[1];
    *(volatile float *)0xCC008000 = v[2];
    onebyte(tex, s);
}


#pragma pop

// --- auto/text_80353488.c
#pragma push

#pragma pop

extern void *PSMTXMultVec(void *mtx, void *src, void *dst);
extern void GXBegin(int, int, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048FD28[];
void fn_80353260(void *self, unsigned int addr, int tex)
{
    float v0[3], v1[3], v2[3], v3[3];

    if (!isGLB(addr))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048FD28, 0x51, lbl_8048FD28 + 0x18, addr);
    PSMTXMultVec(self, (void *)addr, v0);
    PSMTXMultVec(self, (void *)(addr + 0xc), v1);
    PSMTXMultVec(self, (void *)(addr + 0x18), v2);
    PSMTXMultVec(self, (void *)(addr + 0x24), v3);
    GXBegin(0x80, 0, 4);
    GXPosition3f32(v0[0], v0[1], v0[2]);
    onebyte(tex, 0);
    GXPosition3f32(v1[0], v1[1], v1[2]);
    onebyte(tex, 1);
    GXPosition3f32(v2[0], v2[1], v2[2]);
    onebyte(tex, 2);
    GXPosition3f32(v3[0], v3[1], v3[2]);
    onebyte(tex, 3);
}
