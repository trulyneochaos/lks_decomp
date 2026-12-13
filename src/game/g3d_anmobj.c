// g3d_anmobj.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802FCBA0.c
#pragma push
extern char lbl_8048966C[];
float fn_803D4D3C(float a, float b);
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern float lbl_8055E390;
float fn_802FCBA0(float a, float b, float c)
{
    float d;
    float e;

    if (a >= b)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048966C, 0x26, lbl_8048966C + 0xf);
    d = b - a;
    if (c == lbl_8055E390) {
        e = fn_803D4D3C(c, d);
    } else {
        e = fn_803D4D3C(c + d, d);
    }
    return e + lbl_8055E390;
}
#pragma pop
