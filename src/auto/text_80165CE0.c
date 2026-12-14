// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];

typedef struct WordBlock {
    int words[12];
} WordBlock;

void fn_8004AF20(void *dst);
char *fn_80165EE8(char *unused, char *p);

void fn_80164260(void *dst, const WordBlock *src);
unsigned char fn_80164300(void *p);
float *fn_8004CCE0(float *p, float a, float b, float c);
void fn_8004BDB4(float *dst, const float *src);
void fn_80092BD4(int *out, const int *value);

#pragma use_lmw_stmw on
float *fn_80165CE0(float *self, float *dst, char *p)
{
    float v[3];
    float out[3];
    char *q;
    float x, y, z, t;

    if (p == 0) {
        fn_8004AF20(0);
        return self;
    }
    fn_8004AF20(v);
    q = fn_80165EE8((char *) self, p);
    fn_80164260(out, (const void *) q);
    x = v[0];
    y = v[1];
    z = v[2];
    if (fn_80164300(lbl_804D846C) & 0xff) {
        t = 433.0f + x;
    } else {
        t = 326.0f + x;
    }
    y = 245.0f - y;
    if (t < -99999.0f) {
        x = 0.0f;
    } else if (99999.0f < t) {
        x = 0.0f;
    } else {
        x = t;
    }
    if (y < -99999.0f) {
        y = 0.0f;
    } else if (99999.0f < y) {
        y = 0.0f;
    }
    if (z < -99999.0f) {
        z = 0.0f;
    } else if (99999.0f < z) {
        z = 0.0f;
    }
    fn_8004CCE0(self, x, y, z);
    fn_8004BDB4(dst, self);
    fn_80092BD4((int *) self + 3, (const int *) dst);
    return self;
}
