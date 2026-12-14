// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static float s_half = 0.5f;

void fn_8010CE20(void *self, short *p) {
    float one = 1.0f;
    float half = 0.5f;
    float a, b;
    a = (float)(p[6] + p[7]) * half;
    b = (float)(p[5] + p[8]) * half;
    ((float *)self)[1] = one;
    ((float *)self)[2] = a;
    ((float *)self)[0] = b;
}
