// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
static inline int ok_v9(unsigned int v)
{
    int ok = 1;
    if ((v & 0xff000000) != 0x80000000) {
        if ((v & 0xff800000) != 0x81000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xf8000000) != 0x90000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xff000000) != 0xc0000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xff800000) != 0xc1000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xf8000000) != 0xd0000000) ok = 0;
    }
    if (!ok) {
        if ((v & 0xffffc000) != 0xe0000000) ok = 0;
    }
    return ok;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *);
extern "C" void SetFontSize__Q34nw4r2ut10CharWriterFff(void *, float, float);
extern float lbl_8055BAE0;
extern float lbl_8055BAE4;
extern float lbl_8055BAE8;
extern float lbl_8055BAEC;
extern char lbl_804976A7[];
extern char lbl_80497674[];
extern "C" void fn_801C1E50(char *self)
{
    float h;
    unsigned int v;
    short ok9, ok8, ok7, ok6, ok5, ok4;

    *(int *)(self + 4) = 0;
    *(short *)(self + 8) = 0;
    *(short *)(self + 0xa) = 0;
    *(float *)(self + 0xc) = lbl_8055BAE0;
    *(float *)(self + 0xb4) = lbl_8055BAE4;
    h = GetFontHeight__Q34nw4r2ut10CharWriterCFv(self + 0x10);
    v = (unsigned int)(self + 0x10);
    ok9 = 1;
    ok8 = 1;
    ok7 = 1;
    ok6 = 1;
    ok5 = 1;
    ok4 = 1;
    if ((v & 0xff000000) != 0x80000000) {
        if ((v & 0xff800000) != 0x81000000) ok9 = 0;
    }
    if (ok9 != 0) {
        if ((v & 0xf8000000) != 0x90000000) ok8 = 0;
    }
    if (ok8 != 0) {
        if ((v & 0xff000000) != 0xc0000000) ok7 = 0;
    }
    if (ok7 != 0) {
        if ((v & 0xff800000) != 0xc1000000) ok6 = 0;
    }
    if (ok6 != 0) {
        if ((v & 0xf8000000) != 0xd0000000) ok5 = 0;
    }
    if (ok5 != 0) {
        if ((v & 0xffffc000) != 0xe0000000) ok4 = 0;
    }
    if (ok4 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804976A7, 0x5d, lbl_80497674, self + 0x10);
    }
    *(float *)(self + 0x64) = lbl_8055BAE8 * h;
    *(int *)(self + 0xc8) = 0;
    *(int *)(self + 0xcc) = 0;
    *(int *)(self + 0xb8) = 0;
    self[0xd0] = 0;
    *(int *)(self + 0xc0) = 0;
    *(int *)(self + 0xc4) = 0;
    *(float *)(self + 0xd4) = lbl_8055BAE4;
    *(int *)(self + 0x3f8) = 0;
    *(int *)(self + 0x400) = 0;
    *(char **)(self + 0x3fc) = self + 0xb0;
    SetFontSize__Q34nw4r2ut10CharWriterFff(self + 0x10, lbl_8055BAEC, lbl_8055BAEC);
    *(float *)(self + 0x404) = lbl_8055BAE4;
}
#pragma cplusplus reset
