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

static inline float u16_to_float_v(unsigned short v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)c.d - *(const volatile float *)&lbl_8055B1A8;
}

extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
extern const float lbl_8055B190;
extern const float lbl_8055B198;
extern const float lbl_8055B19C;
extern const float lbl_8055B1A0;
extern const float lbl_8055B1B8;
extern void SinCosFIdx__Q24nw4r4mathFPfPff(float *, float *, float);
void GXGetVtxDescv(void *);
void GXGetVtxAttrFmtv(int, void *);
void GXClearVtxDesc(void);
void GXSetVtxDesc(int, int);
void GXSetVtxAttrFmt(int, int, int, int, int);
void GXBegin(int, int, int);
void GXSetVtxDescv(void *);
void GXSetVtxAttrFmtv(int, void *);
void fn_80189F64(unsigned int n, unsigned char r, unsigned char g, unsigned char b,
                 unsigned char a)
{
    volatile float *position = (volatile float *)0xcc008000;
    volatile unsigned char *color = (volatile unsigned char *)0xcc008000;
    int m = n + 1;
    int k = n + 2;
    unsigned short i;
    float step, s, c, x, y;

    GXGetVtxDescv(lbl_804DE700);
    GXGetVtxAttrFmtv(7, lbl_804DE7D8);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(7, 9, 1, 4, 0);
    GXSetVtxAttrFmt(7, 11, 1, 5, 0);
    step = lbl_8055B198 / (float)(unsigned short)k;
    GXBegin(0xa0, 7, (unsigned short)k);
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B1B8;
    *color = r;
    *color = g;
    *color = b;
    *color = a;
    for (i = 0; i < (unsigned short)m; i++) {
        SinCosFIdx__Q24nw4r4mathFPfPff(&s, &c, lbl_8055B19C * (step * u16_to_float(i)));
        x = lbl_8055B1A0 * c;
        y = lbl_8055B1A0 * s;
        *position = x;
        *position = y;
        *position = *(const volatile float *)&lbl_8055B1B8;
        *color = r;
        *color = g;
        *color = b;
        *color = a;
    }
    GXBegin(0xa0, 7, (unsigned short)k);
    *position = *(const volatile float *)&lbl_8055B190;
    *position = *(const volatile float *)&lbl_8055B190;
    *position = lbl_8055B1A0;
    *color = r;
    *color = g;
    *color = b;
    *color = a;
    for (i = 0; i < (unsigned short)m; i++) {
        SinCosFIdx__Q24nw4r4mathFPfPff(&s, &c, lbl_8055B19C * (-step * u16_to_float(i)));
        x = lbl_8055B1A0 * c;
        y = lbl_8055B1A0 * s;
        *position = x;
        *position = y;
        *position = lbl_8055B1A0;
        *color = r;
        *color = g;
        *color = b;
        *color = a;
    }
    GXBegin(0x98, 7, (unsigned short)(m * 2));
    for (i = 0; i < (unsigned short)m; i++) {
        SinCosFIdx__Q24nw4r4mathFPfPff(&s, &c, lbl_8055B19C * (-step * u16_to_float(i)));
        x = lbl_8055B1A0 * c;
        y = lbl_8055B1A0 * s;
        *position = x;
        *position = y;
        *position = lbl_8055B1A0;
        *color = r;
        *color = g;
        *color = b;
        *color = a;
        *position = x;
        *position = y;
        *position = *(const volatile float *)&lbl_8055B1B8;
        *color = r;
        *color = g;
        *color = b;
        *color = a;
    }
    GXSetVtxDescv(lbl_804DE700);
    GXSetVtxAttrFmtv(7, lbl_804DE7D8);
}
