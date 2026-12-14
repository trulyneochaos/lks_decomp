// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern float lbl_80555158;
extern const char lbl_80460BE4[];
void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*);
float fn_803D4D3C(float, float, float);
extern const float lbl_80558B00;
extern const float lbl_80558B04;
extern const float lbl_80558B10;

float fn_80084D48(float a, float b, float c)
{
    float d;
    float e;
    float f;
    float g;

    g = lbl_80558B00 + b;
    if (!(a < g))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80460BE4, 0x4a, lbl_80460BE4 + 0xf);
    d = b - a;
    e = lbl_80558B00 + d;
    f = c - (fn_803D4D3C(lbl_80558B04, c, lbl_80555158) * lbl_80558B04);
    f += lbl_80555158;
    if (e < f)
        e = f;
    return (int)e;
}
