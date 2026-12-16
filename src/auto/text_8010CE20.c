// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static float s_half = 0.5f;

void fn_8010CE20(void *self, short *p) {
    float a, b;
    a = (float)(p[9] + p[7]) / 2.0f;
    b = (float)(p[6] + p[8]) / 2.0f;
    ((float *)self)[1] = 1.0f;
    ((float *)self)[2] = a;
    ((float *)self)[0] = b;
}
