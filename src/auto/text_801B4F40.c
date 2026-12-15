// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B8B0;
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern float FrSqrt__Q24nw4r4mathFf(float);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
float fn_801B4F40(float* v)
{
    float len = v[0] * v[0] + v[1] * v[1];

    if (len == lbl_8055B8B0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
    }
    if (len > lbl_8055B8B0) {
        return len;
    }
    return len * FrSqrt__Q24nw4r4mathFf(len);
}
extern const float lbl_8055B8B0;
#define lbl_8055B8B0 (*(volatile float *)&lbl_8055B8B0)
