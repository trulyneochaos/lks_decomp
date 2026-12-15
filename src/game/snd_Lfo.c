// snd_Lfo.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802807D4.c
#pragma push

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 m0; f32 m4; int m8; u8 m12; int m16; f32 m20;
} Lfo_;

#pragma pop

extern const float lbl_8055CFA8;
extern const float lbl_8055CFC4;
extern const float lbl_8055CFC0;
extern const float lbl_8055CFC8;
extern const double lbl_8055CFB8;
extern const double lbl_8055CFD0;
extern char lbl_8047B50C[];
extern char lbl_8047B4E8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
f32 fn_802807D4(Lfo_ *p)
{
    int idx;
    int v;

    if (p->m0 != lbl_8055CFA8) {
        return p->m0;
    }
    if (p->m16 < p->m8) {
        return p->m0;
    }
    idx = (int)(lbl_8055CFC4 * p->m20 * lbl_8055CFC0);
    if (idx < 0 || idx >= 0x80) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047B50C, 0x7b, lbl_8047B50C + 0xc, idx, 0);
    }
    if (idx < 0x20) {
        v = lbl_8047B4E8[idx];
    } else if (idx < 0x40) {
        v = lbl_8047B4E8[0x20 - (idx - 0x20)];
    } else if (idx < 0x60) {
        v = -lbl_8047B4E8[idx - 0x40];
    } else {
        v = -lbl_8047B4E8[0x20 - (idx - 0x60)];
    }
    return (f32)v / lbl_8055CFC8 * p->m0 * (f32)p->m12;
}
