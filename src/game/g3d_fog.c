// g3d_fog.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 4 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80315020.c
#pragma push
typedef struct {
    unsigned int f_0;
    float f_4;
    float f_8;
    float f_C;
    float f_10;
    unsigned char f_14;
    unsigned char f_15;
    unsigned char f_16;
    unsigned char f_17;
    unsigned char f_18;
    unsigned char f_19;
    unsigned short f_1A;
    unsigned short f_1C;
    unsigned short f_1E;
    unsigned short f_20;
    unsigned short f_22;
    unsigned short f_24;
    unsigned short f_26;
    unsigned short f_28;
    unsigned short f_2A;
    unsigned short f_2C;
    unsigned short f_2E;
} Unk80315020;

extern char lbl_8048B9D0[];
void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, const char *msg, ...);

void fn_80315020(Unk80315020 **self)
{
    Unk80315020 *p;
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B9D0, 0x20, lbl_8048B9D0 + 0xc);
    }
    p = *self;
    if (p != 0) {
        p->f_0 = 0;
        p->f_4 = 0.0f;
        p->f_8 = 0.0f;
        p->f_C = 0.0f;
        p->f_10 = 0.0f;
        p->f_17 = 0;
        p->f_16 = 0;
        p->f_15 = 0;
        p->f_14 = 0;
        p->f_18 = 0;
        p->f_19 = 0;
        p->f_1A = 0;
        p->f_1C = 0;
        p->f_1E = 0;
        p->f_20 = 0;
        p->f_22 = 0;
        p->f_24 = 0;
        p->f_26 = 0;
        p->f_28 = 0;
        p->f_2A = 0;
        p->f_2C = 0;
        p->f_2E = 0;
    }
}
#pragma pop

// --- auto/text_803150D8.c
#pragma push
extern char lbl_8048B9D0[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, const char *msg, ...);
typedef double Vec[6];
double *fn_803150D8(double **param_1, double *param_2)
{
    double *src;

    if (((unsigned)param_2 & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B9D0, 0x3d, lbl_8048B9D0 + 0x2c);
    }
    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B9D0, 0x3e, lbl_8048B9D0 + 0xc);
    }
    if (param_2 != 0) {
        src = *param_1;
        if (src != 0) {
            *param_2 = *src;
            param_2[1] = src[1];
            param_2[2] = src[2];
            param_2[3] = src[3];
            param_2[4] = src[4];
            param_2[5] = src[5];
            return param_2;
        }
    }
    return 0;
}
#pragma pop

// --- auto/text_803151A0.c
#pragma push
extern char lbl_8048B9D0[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, const char *msg, ...);
extern void GXInitFogAdjTable(void *, int, int);
void fn_803151A0(int *self, int a, unsigned short b, int c)
{
    int *obj;

    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B9D0, 0x81, lbl_8048B9D0 + 0xc);
    }
    obj = (int *)*self;
    if (obj != 0) {
        *(unsigned short *)((char *)obj + 0x1a) = b;
        GXInitFogAdjTable((char *)obj + 0x1c, a, c);
    }
}
#pragma pop

// --- auto/text_80315230.c
#pragma push
extern char lbl_8048B9D0[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, const char *msg, ...);
extern void GXSetFogRangeAdj(unsigned char a, unsigned short b, void *c);
extern void GXSetFog(int a, float f1, float f2, float f3, float f4, void *p);
#pragma optimize_for_size on
void fn_80315230(int **param_1)
{
    unsigned char local[4];
    int *p;

    if (param_1[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B9D0, 0x8f, lbl_8048B9D0 + 0xc);
    }
    p = *param_1;
    if (p != 0) {
        if (p[0] != 0) {
            GXSetFogRangeAdj(*((unsigned char *)p + 0x18), *((unsigned short *)((char *)p + 0x1a)),
                        (char *)p + 0x1c);
        }
        local[0] = *((unsigned char *)p + 0x14);
        local[1] = *((unsigned char *)p + 0x15);
        local[2] = *((unsigned char *)p + 0x16);
        local[3] = *((unsigned char *)p + 0x17);
        GXSetFog(p[0], *((float *)((char *)p + 4)), *((float *)((char *)p + 8)),
                    *((float *)((char *)p + 0xc)), *((float *)((char *)p + 0x10)), local);
    }
}
#pragma pop
