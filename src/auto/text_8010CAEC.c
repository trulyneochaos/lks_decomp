// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8010C8F4(void *a, void *b, int c);
int fn_8010CAEC(char *a, char *b, float *out)
{
    short *sa = (short *) a;
    short *sb = (short *) b;
    float lo2, hi2, lo, hi;

    if (fn_8010C8F4(a, b, 0) == 0)
        return 0;

    if (sb[9] == sa[7] || sb[7] == sa[9]) {
        float x, z;

        x = sa[7];
        z = sb[9];
        lo = x < z ? z : x;
        x = sa[9];
        z = sb[7];
        hi = z < x ? z : x;
        x = sa[6];
        z = sb[6];
        lo2 = x < z ? z : x;
        x = sa[8];
        z = sb[8];
        hi2 = z < x ? z : x;
        out[0] = lo2 + (hi2 - lo2) * 0.5f;
        out[1] = lo + (hi - lo) * 0.5f;
    } else {
        float x, z;

        x = sa[6];
        z = sb[6];
        lo = x < z ? z : x;
        x = sa[8];
        z = sb[8];
        hi = z < x ? z : x;
        x = sa[7];
        z = sb[9];
        lo2 = x < z ? z : x;
        x = sa[9];
        z = sb[7];
        hi2 = z < x ? z : x;
        out[0] = lo2 + (hi2 - lo2) * 0.5f;
        out[1] = lo + (hi - lo) * 0.5f;
    }
    return 1;
}
static inline float vmax(float a, float b)
{
    return a < b ? b : a;
}

static inline float vmin(float a, float b)
{
    return a < b ? a : b;
}
