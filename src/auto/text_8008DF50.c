// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558C00;
#define lbl_80558C00 (*(volatile float *)&lbl_80558C00)
extern char lbl_80498F76[];
extern char lbl_80498F60[];
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern int __fpclassifyf(float);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern void OSReport(const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
float fn_8008DF50(float x)
{
    float z = lbl_80558C00;

    if (x == z) {
        return z;
    }
    if (!(x >= lbl_80558C00)) {
        OSReport(lbl_80498F76);
        return lbl_80558C00;
    }
    if (__fpclassifyf(x) == 1) {
        OSReport(lbl_80498F60);
        return lbl_80558C00;
    }
#undef lbl_80558C00
    if (!(x > lbl_80558C00)) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
    }
    if (x < lbl_80558C00) {
        return lbl_80558C00;
    }
    return x * FrSqrt__Q24nw4r4mathFf(x);
}
