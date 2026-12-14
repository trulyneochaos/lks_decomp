// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558B00;
extern const char lbl_80460BE4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
float fn_80084CA8(float a, float b, float c)
{
    float d;
    float e;
    float f;

    f = lbl_80558B00 + b;
    if (!(a < f))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80460BE4, 0x2b, lbl_80460BE4 + 0xf);
    d = b - a;
    e = lbl_80558B00 + d;
    e = e - lbl_80558B00;
    if (e < c) {
        return e;
    }
    return c;
}
