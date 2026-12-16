// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80474AB9[];
extern float lbl_8055C17C;
extern float lbl_8055C180;
extern float lbl_8055C184;
extern float lbl_8055C188;
extern double lbl_8055C190;
extern void *lbl_80556DD0;
int fn_80166CB8(void *a, int b);
void fn_80165F08(void *a, void *b, const void *c);
float fn_8021201C(void *p);
float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *p);
void fn_801642E4(float *dst, const float *src);
int fn_80165250(void *self, float *v, const void *name);
float *fn_8004CCE0(float *p, float a, float b, float c);
int fn_80164F58(void *self, float *v, const void *name);
void fn_80166BFC(void *self, int idx, int hash);
unsigned char fn_80166050(void *self, void *b);
void *fn_80165E6C(void *self, void *b);
void fn_80190E50(int *dst, int *src);
void fn_8019E9CC(void *self, float a, float b);
void fn_80165C98(void *a, void *b, const void *name);
void fn_8004BDB4(float *dst, const float *src);
void fn_8034042C(char *self, float *v);
int fn_802B8674(char *s);
void *fn_801917F4(void *p);
static inline float to_float(int v)
{
    union { unsigned int w[2]; double d; } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - *(const volatile double *)&lbl_8055C190);
}

void fn_80211DC4(char *self)
{
    char *r;
    char *font;
    int p1;
    float pos[2];
    float tmp[2];
    float vec[3];
    float v2[3];
    float q[3];
    float h;
    union { int w[2]; double d; } c;

    if (*(void **)(self + 4) == 0) {
        return;
    }
    if ((unsigned char)(*(unsigned char *)(self + 0x11f8) + 0xfe) > 2) {
        return;
    }
    r = (char *)fn_80166CB8(*(void **)(self + 4), 0x79);
    if (r == 0) {
        return;
    }
    p1 = fn_802B8674(self + 0xff8);
    font = (char *)fn_801917F4(self + 8);
    fn_80165F08(pos, r, lbl_80474AB9 + 0x16);
    fn_80165F08(tmp, r, lbl_80474AB9 + 0x21);
    h = fn_8021201C(font) + GetFontHeight__Q34nw4r2ut10CharWriterCFv(font);
    c.w[1] = 0x43300000;
    c.w[0] = p1;
    pos[1] = (float)(c.d - lbl_8055C190) * h + lbl_8055C17C;
    fn_801642E4(tmp, pos);
    tmp[1] = lbl_8055C180 * tmp[1] + tmp[0];
    fn_80165250(r, tmp, lbl_80474AB9 + 0x16);
    fn_8004CCE0(q, lbl_8055C184, lbl_8055C188 * pos[1], lbl_8055C184);
    fn_80164F58(r, q, lbl_80474AB9 + 0x21);
    v2[0] = pos[1];
    v2[1] = lbl_8055C188 * (-pos[1]);
    fn_80164F58(r, v2, lbl_80474AB9 + 0x2d);
    fn_80166BFC(*(void **)(self + 4), 0x79, 5);
    if (fn_80166050(r, lbl_80556DD0) >= 0x80) {
        int sp[2];
        fn_80190E50(sp, (int *)fn_80165E6C(r, lbl_80556DD0));
        fn_8019E9CC(font, *(float *)sp, *(float *)((char *)sp + 4));
        fn_80165C98(tmp, r, lbl_80474AB9 + 0x39);
        fn_8004BDB4(q, tmp);
        vec[0] = lbl_8055C184;
        vec[1] = q[1] + lbl_8055C188 * (-(h + GetFontHeight__Q34nw4r2ut10CharWriterCFv(font)));
        vec[2] = q[2];
        fn_8034042C(self, vec);
    }
}
