extern "C" {
// snd_EnvGenerator.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 6 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8027DF1C.c
#pragma push

#pragma pop

// --- auto/text_8027E0E4.c
#pragma push
#pragma global_optimizer off
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047AB00[];
extern float lbl_8047A900[];
void fn_8027E0E4(char *self, int index)
{
    int ok = 0;

    if (index >= 0 && index <= 0x7f) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AB00, 0x107, lbl_8047AB00 + 0x51, index, 0, 0x7f);
    }
    *(float *)(self + 0x10) = lbl_8047A900[index];
}
#pragma pop

// --- auto/text_8027E170.c
#pragma push
extern char lbl_8047AB00[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma global_optimizer off
void fn_8027E170(int self, int index) {
    int ok = 0;
    if (index >= 0 && index <= 0x7f) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AB00, 0x116, lbl_8047AB00 + 0x8f, index, 0, 0x7f);
    }
    *(short *)(self + 0x16) = ((index + 1) * (index + 1)) / 4;
}

#pragma push
#pragma global_optimizer off
extern float lbl_8055CF1C;
extern float lbl_8055CF38;
extern float lbl_8055CF3C;
extern float lbl_8055CF40;
extern float lbl_8055CF44;
extern double lbl_8055CF30;
#pragma push
#pragma global_optimizer off
void fn_8027E1FC(char *self, int x)
{
    int ok1 = 0;
    float v;

    if (x >= 0 && x <= 0x7f) {
        ok1 = 1;
    }
    if (!ok1) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AB00, 0x126, lbl_8047AB00 + 0xc9, x, 0, 0x7f);
    }
    ok1 = 0;
    if (x >= 0 && x <= 0x7f) {
        ok1 = 1;
    }
    if (!ok1) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AB00, 0x151, lbl_8047AB00 + 0x105, x, 0, 0x7f);
    }
    if (x == 0x7f) {
        v = lbl_8055CF1C;
    } else if (x == 0x7e) {
        v = lbl_8055CF38;
    } else if (x < 0x32) {
        v = (float)(x * 2 + 1) * lbl_8055CF40 / 10.0f;
    } else {
        v = lbl_8055CF44 / (float)(0x7e - x) / lbl_8055CF40;
    }
    *(float *)(self + 8) = v;
}
#pragma pop

#pragma pop

// --- auto/text_8027E1FC.c
#pragma push

extern double lbl_8055CF30;
extern float lbl_8055CF40;
#pragma pop

// --- auto/text_8027E34C.c
#pragma push
#pragma global_optimizer off

extern char lbl_8047AB00[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8027E34C(unsigned char *self, int x)
{
    int ok = 0;

    if (x >= 0 && x <= 0x7f) {
        ok = 1;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AB00, 0x136, lbl_8047AB00 + 0x145, x, 0, 0x7f);
    }
    self[0x14] = x;
}

#pragma push
#pragma global_optimizer off
void fn_8027E3C8(char *self, int note)
{
    float db = 0.0f;
    int ok = 0;

    if (note >= 0 && note <= 0x7f) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AB00, 0x146, lbl_8047AB00 + 0x105, note, 0, 0x7f);
    }
    ok = 0;
    if (note >= 0 && note <= 0x7f) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AB00, 0x151, lbl_8047AB00 + 0x105, note, 0, 0x7f);
    }
    if (note == 0x7f) {
        db = 65535.0f;
    } else if (note == 0x7e) {
        db = 24.0f;
    } else if (note < 0x32) {
        db = 0.0078125f * (float)(note * 2 + 1) / 5.0f;
    } else {
        db = 60.0f / (float)(0x7e - note) / 5.0f;
    }
    *(float *)(self + 0xc) = db;
}
#pragma pop

#pragma pop

// --- auto/text_8027E3C8.c
#pragma push

#pragma pop

}
