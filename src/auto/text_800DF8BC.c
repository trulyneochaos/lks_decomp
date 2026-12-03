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

void fn_800DF8BC(float *self, int a, int b, int c, float f1, float f2, float f3, float f4)
{
    float *p = self;

    p[0] = f1 / 100.0f;
    p[1] = f2 * 0.5f;
    p[2] = f3;
    p[3] = f4;
    p[4] = 0.0f;
    p[5] = (float)a;
    p[6] = (float)b;
    p[7] = (float)c;
    p[8] = 0.0f;
    p[9] = 1.0f;
    p[10] = 1.0f;
}
