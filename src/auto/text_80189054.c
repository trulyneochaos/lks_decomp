// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const double lbl_8055B1A8;
extern const double lbl_8055B1B0;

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

extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
extern const float lbl_8055B190;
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
void fn_80189054(int count, unsigned char r, unsigned char g, unsigned char b,
                 unsigned char a)
{
    volatile float *position = (volatile float *)0xcc008000;
    volatile unsigned char *color = (volatile unsigned char *)0xcc008000;
    int n;
    int i;
    float step;
    float x, y;

    GXGetVtxDescv(lbl_804DE700);
    GXGetVtxAttrFmtv(7, lbl_804DE7D8);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(7, 9, 1, 4, 0);
    GXSetVtxAttrFmt(7, 11, 1, 5, 0);
    n = count + 1;
    step = lbl_8055B198 / (float)(unsigned short)(count + 2);
    GXBegin(0xb0, 7, (unsigned short)(count + 3));
    for (i = 0; i < n; i++) {
        SinCosFIdx__Q24nw4r4mathFPfPff(&x, &y, lbl_8055B19C * (step * (float)(unsigned short)i));
        *position = lbl_8055B1A0 * x;
        *position = lbl_8055B1A0 * y;
        *position = lbl_8055B190;
        *color = r;
        *color = g;
        *color = b;
        *color = a;
    }
    GXBegin(0xb0, 7, (unsigned short)(count + 3));
    for (i = 0; i < n; i++) {
        SinCosFIdx__Q24nw4r4mathFPfPff(&x, &y, lbl_8055B19C * (step * (float)(unsigned short)i));
        *position = lbl_8055B1A0 * x;
        *position = lbl_8055B190;
        *position = lbl_8055B1A0 * y;
        *color = r;
        *color = g;
        *color = b;
        *color = a;
    }
    GXBegin(0xb0, 7, (unsigned short)(count + 3));
    for (i = 0; i < n; i++) {
        SinCosFIdx__Q24nw4r4mathFPfPff(&x, &y, lbl_8055B19C * (step * (float)(unsigned short)i));
        *position = lbl_8055B190;
        *position = lbl_8055B1A0 * y;
        *position = lbl_8055B1A0 * x;
        *color = r;
        *color = g;
        *color = b;
        *color = a;
    }
    GXSetVtxDescv(lbl_804DE700);
    GXSetVtxAttrFmtv(7, lbl_804DE7D8);
}
