// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const double lbl_8055B1A8;

static inline float u16_to_float(unsigned short v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_8055B1A8);
}

static inline float u16_to_float_b(unsigned short v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)c.d - *(const volatile float *)&lbl_8055B1A8;
}

#pragma optimize_for_size on
extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
extern const double lbl_8055B1B0;
extern const float lbl_8055B198;
extern const float lbl_8055B19C;
extern const float lbl_8055B1A0;
extern void SinCosFIdx__Q24nw4r4mathFPfPff(float *, float *, float);
void GXGetVtxDescv(void *);
void GXGetVtxAttrFmtv(int, void *);
void GXClearVtxDesc(void);
void GXSetVtxDesc(int, int);
void GXSetVtxAttrFmt(int, int, int, int, int);
void GXBegin(int, int, int);
void GXSetVtxDescv(void *);
void GXSetVtxAttrFmtv(int, void *);
void fn_80187BDC(int n, unsigned char r, unsigned char g, unsigned char b,
                 unsigned char a)
{
    volatile float *position = (volatile float *)0xcc008000;
    volatile unsigned char *color = (volatile unsigned char *)0xcc008000;
    unsigned short i, j;
    int m = n + 1;
    int k = n + 2;
    float step, half;
    float s[2], t[2], u, v;

    GXGetVtxDescv(lbl_804DE700);
    GXGetVtxAttrFmtv(7, lbl_804DE7D8);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(7, 9, 1, 4, 0);
    GXSetVtxAttrFmt(7, 11, 1, 5, 0);
    step = lbl_8055B198 / (float)(n + 1);
    half = lbl_8055B198 / (float)(n + 0 + 1);
    GXBegin(0xb0, 7, (unsigned short)(m * k));
    for (i = 1; i < k; i++) {
        SinCosFIdx__Q24nw4r4mathFPfPff(&s[0], &s[1], lbl_8055B19C * (step * u16_to_float(i)));
        for (j = 0; j < m; j++) {
            SinCosFIdx__Q24nw4r4mathFPfPff(&t[0], &t[1], lbl_8055B19C * (half * u16_to_float(j)));
            u = lbl_8055B1A0 * s[1] * t[0];
            v = lbl_8055B1A0 * s[0] * t[0];
            position[0] = u;
            position[0] = v;
            position[0] = lbl_8055B1A0 * s[0] * t[1];
            *color = r;
            *color = g;
            *color = b;
            *color = a;
        }
    }
    GXBegin(0xb0, 7, (unsigned short)(m * k));
    for (i = 0; i < m; i++) {
        SinCosFIdx__Q24nw4r4mathFPfPff(&s[0], &s[1], lbl_8055B19C * (half * u16_to_float(i)));
        for (j = 0; j < k; j++) {
            SinCosFIdx__Q24nw4r4mathFPfPff(&t[0], &t[1], lbl_8055B19C * (step * u16_to_float(j)));
            u = lbl_8055B1A0 * s[0] * t[0];
            v = lbl_8055B1A0 * s[0] * t[1];
            position[0] = lbl_8055B1A0 * s[1];
            position[0] = u;
            position[0] = v;
            *color = r;
            *color = g;
            *color = b;
            *color = a;
        }
    }
    GXSetVtxDescv(lbl_804DE700);
    GXSetVtxAttrFmtv(7, lbl_804DE7D8);
}
