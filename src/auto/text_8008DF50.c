// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558C00;
#define lbl_80558C00 (*(volatile float *)&lbl_80558C00)
extern char lbl_80498F76[];
extern char lbl_80498F60[];
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern int fn_803CA6E8(float);
extern float fn_804513EC(float);
extern void OSReport(const char *);
extern void fn_8045BED0(const char *, int, const char *, ...);
float fn_8008DF50(float x)
{
    float z = lbl_80558C00;

    if (x == z) {
        return z;
    }
    if (!(x >= z)) {
        OSReport(lbl_80498F76);
        return z;
    }
    if (fn_803CA6E8(x) == 1) {
        OSReport(lbl_80498F60);
        return z;
    }
    if (!(x > z)) {
        fn_8045BED0(lbl_804972A4, 0x273, lbl_80497281);
    }
    if (x < z) {
        return z;
    }
    return x * fn_804513EC(x);
}
