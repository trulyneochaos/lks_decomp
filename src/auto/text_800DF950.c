// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80559BE4, lbl_80559D2C, lbl_80559D54, lbl_80559BAC;
extern double lbl_80559D60;
float fn_8007231C(void);
double fn_803D4D3C(double, double);
double sin(double);
void* fn_801BB5A8(void);
char* fn_801BBE5C(void*);
void fn_801B8DB0(void*, void*);
int fn_800DF950(float* p)
{
    float level;
    unsigned int color;
    unsigned char* rgb = (unsigned char*)&color;

    p[17] += (fn_8007231C() - 0.5f) / 20.0f;
    p[17] = p[17] < 0.5f ? 0.5f :
        p[17] > 2.0f ? 2.0f : p[17];
    p[16] += p[8] * p[17];
    p[16] = fn_803D4D3C(p[16], 6.2831855f);
    level = (float)sin(p[16]);
    level = (1.0f - p[9]) + p[9] * level;
    if (fn_8007231C() < p[12]) {
        p[18] = 1.0f - p[10];
    }
    p[18] += p[11];
    if (level > p[18]) level = p[18];
    color = 255;
    rgb[0] = (int)(p[13] * level);
    rgb[1] = (int)(p[14] * level);
    rgb[2] = (int)(p[15] * level);
    fn_801B8DB0(fn_801BBE5C(fn_801BB5A8()) + 0x1c, &color);
    return 2;
}
