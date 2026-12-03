// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    float f9;
    float f10;
} S800DF8BC;

const float lbl_80559D5C = 100.0f;
const float lbl_80559BE4 = 0.5f;
const float lbl_80559BAC = 1.0f;
const float lbl_80559BA8 = 0.0f;
const double lbl_80559CB8 = 4503599627370496.0;

void fn_800DF8BC(S800DF8BC *self, int a, int b, int c, float f1, float f2, float f3, float f4)
{
    self->f0 = f1 / 100.0f;
    self->f1 = f2 * 0.5f;
    self->f2 = f3;
    self->f3 = f4;
    self->f4 = 0.0f;
    self->f5 = (float)a;
    self->f6 = (float)b;
    self->f7 = (float)c;
    self->f8 = 0.0f;
    self->f9 = 1.0f;
    self->f10 = 1.0f;
}
