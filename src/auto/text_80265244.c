// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x5f8];
    float f5f8;
    float f5fc;
    float f600;
    float f604;
    float f608;
    float f60c;
    char pad2[0xb4];
    float f6c0;
} Obj80265244;

void fn_80265244(Obj80265244 *self, float a, float b, float c);

static inline float i32_to_float(int v, const double *base)
{
    union
    {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v ^ 0x80000000;
    return (float)(c.d - *base);
}

extern int fn_802ED91C(char *);
extern int fn_802ED95C(char *, float);
extern void fn_802EDA18(char *, float);
extern void fn_802EDA24(char *);
extern float fn_800862C8(void *);
extern void fn_80085084(void *, float);
extern float lbl_8055CB14;
extern float lbl_8055CB18;
extern float lbl_805576B0;
extern double lbl_8055CB30;
void fn_80265244(Obj80265244 *self, float a, float b, float c)
{
    Obj80265244 *p = self;
    void *v;
    float lo, hi, pos, t;
    int i;

    if (lbl_8055CB14 != c) {
        return;
    }
    v = ((void *(*)(Obj80265244 *))(*(void ***)self)[0x54 / 4])(self);
    if (v == 0) {
        return;
    }
    hi = p->f5f8 - p->f5fc;
    lo = a - b;
    if (lbl_8055CB14 != hi) {
        return;
    }
    t = b / fn_800862C8(p);
    pos = lo / fn_800862C8(v);
    if (fn_802ED91C((char *)p + 0x6bc) != 0 && fn_802ED95C((char *)p + 0x604, t) != 0) {
        fn_802EDA18((char *)p + 0x6bc, c / lbl_805576B0);
        for (i = 0; ; i++) {
            fn_802EDA24((char *)p + 0x604);
            if ((float)i >= pos) {
                break;
            }
        }
        if (!fn_802ED91C((char *)p + 0x6bc)) {
            return;
        }
    }
    fn_80085084(v, lbl_805576B0 * (lo * (lbl_8055CB18 - *(float *)((char *)p + 0x6c4 - 4) / *(float *)((char *)p + 0x6bc)) + t));
}
