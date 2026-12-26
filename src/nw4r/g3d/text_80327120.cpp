// g3d_basic.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80327120.c
#pragma push

extern char lbl_8048CD98[];
extern const float lbl_8055E4D4, lbl_8055E4D8, lbl_8055E4D0;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void SinCosFIdx__Q24nw4r4mathFPfPff(float *out1, float *out2, float v);
extern void PSMTXConcat(float *m1, float *m2, float *dst);
typedef unsigned int u32;
typedef float f32;
struct MTX34 { f32 m[3][4]; };
struct VEC3 { f32 x, y, z; };

#pragma pop

typedef unsigned int u32;
int fn_80327120(char *self, int srt, char *node, int a, int b, int d)
{
    u32 sp = (u32)self;
    u32 np = (u32)node;
    int f5, f4, f3, f2, f1, f0;

    f5 = 1; f4 = 1; f3 = 1; f2 = 1; f1 = 1; f0 = 1;
    if ((u32)((sp & 0xff000000) + 0x80000000) != 0) {
        if ((u32)((sp & 0xfe000000) + 0x7f000000) == 0) {
            if ((u32)((sp & 0xf8000000) + 0x70000000) != 0) {
                if ((u32)((sp & 0xff000000) + 0x40000000) == 0) {
                    if ((u32)((sp & 0xfe000000) + 0x3f000000) != 0) {
                        if ((u32)((sp & 0xf8000000) + 0x30000000) == 0) {
                            if ((u32)((sp & 0xffffc000) + 0x20000000) == 0)
                                f0 = 0;
                        } else f0 = 0;
                    } else f1 = 0;
                } else f1 = 0;
            } else f2 = 0;
        } else f2 = 0;
    }
    if (f0 != 0) Panic__Q24nw4r2dbFPCciPCce(lbl_8048CD98, 0x24, lbl_8048CD98 + 0xe, self);

    f5 = 1; f4 = 1; f3 = 1; f2 = 1; f1 = 1; f0 = 1;
    if ((u32)((np & 0xfe000000) + 0x7f000000) == 0) {
        f1 = 0;
    } else if ((u32)((np & 0xf8000000) + 0x70000000) != 0) {
        if ((u32)((np & 0xff000000) + 0x40000000) == 0) {
            if ((u32)((np & 0xfe000000) + 0x3f000000) != 0) {
                if ((u32)((np & 0xf8000000) + 0x30000000) != 0) {
                    if ((u32)((np & 0xffffc000) + 0x20000000) == 0)
                        f0 = 0;
                } else f0 = 0;
            } else f1 = 0;
        } else f1 = 0;
    } else f2 = 0;
    if (f0 != 0) Panic__Q24nw4r2dbFPCciPCce(lbl_8048CD98, 0x25, lbl_8048CD98 + 0x41, node);

    if (!(d & 1)) Panic__Q24nw4r2dbFPCciPCce(lbl_8048CD98, 0x26, lbl_8048CD98 + 0x75, d);
    return 0;
}
