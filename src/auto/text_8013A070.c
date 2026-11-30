// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_8055A898;
extern const float lbl_8055A89C;
extern void *fn_8014A978(void *);
extern void *fn_8014B214(void *, int);
extern int fn_80148FFC(void *, int);

const double lbl_8055A8A0 = 4503599627370496.0;

float fn_8013A070(void *a, int b, int c)
{
    void *p = fn_8014B214(fn_8014A978(a), b);

    if (p == 0) {
        return lbl_8055A898;
    }
    return (float)fn_80148FFC(p, c) / lbl_8055A89C;
}
