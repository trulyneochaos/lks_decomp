// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct WordBlock {
    int words[12];
} WordBlock;

void fn_8004AF20(void *dst);
char *fn_80165EE8(void *unused, char *p);

void fn_80164260(void *dst, const WordBlock *src);
unsigned char fn_80164300(void *p);
float *fn_8004CCE0(float *p, float a, float b, float c);
void fn_8004BDB4(float *dst, const float *src);
void fn_80092BD4(int *out, const int *value);

float *fn_80165CE0(float *self, float *dst, char *p)
{
    float v[3];
    char *q;
    float x, y, z;

    if (p == 0) {
        fn_8004AF20(0);
        return self;
    }
    fn_8004AF20(v);
    q = fn_80165EE8(0, p);
    fn_80164260(dst, (const WordBlock *) q);
    x = v[0];
    y = v[1];
    z = v[2];
    if (fn_80164300(q)) {
        x += 433.0f;
    } else {
        x += 326.0f;
    }
    y = 245.0f - y;
    if (x >= -99999.0f) {
        if (x <= 99999.0f) {
            /* keep x */
        } else {
            x = 0.0f;
        }
    } else {
        x = 0.0f;
    }
    if (y >= -99999.0f) {
        if (y <= 99999.0f) {
            /* keep y */
        } else {
            y = 0.0f;
        }
    } else {
        y = 0.0f;
    }
    if (z >= -99999.0f) {
        if (z <= 99999.0f) {
            /* keep z */
        } else {
            z = 0.0f;
        }
    } else {
        z = 0.0f;
    }
    fn_8004CCE0(self, x, y, z);
    fn_8004BDB4(dst, (const float *) self);
    fn_80092BD4((int *) self + 3, (const int *) dst);
    return self;
}
