// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
static inline int IsValidPtrSet(const void *p)
{
    return !(((int)((unsigned int)p & 0xFF000000) == (int)0x80000000) ||
             ((int)((unsigned int)p & 0xFF800000) == (int)0x81000000) ||
             ((int)((unsigned int)p & 0xF8000000) == (int)0x90000000) ||
             ((int)((unsigned int)p & 0xFF000000) == (int)0xC0000000) ||
             ((int)((unsigned int)p & 0xFF800000) == (int)0xC1000000) ||
             ((int)((unsigned int)p & 0xF8000000) == (int)0xD0000000) ||
             ((int)((unsigned int)p & 0xFFFFC000) == (int)0xE0000000));
}

extern char lbl_804D846C[];
extern char lbl_804D6FC8[];
extern const double lbl_8055C848;
extern const float lbl_8055C834;
extern const float lbl_8055C830;
extern const float lbl_8055C83C;
extern const float lbl_8055C840;
extern char lbl_80499736[];
extern char lbl_80499703[];
extern char lbl_804996F2[];
extern char lbl_804996C0[];
extern void fn_800721C8(void *, short *, short *);
extern void fn_8006F764(void *, int);
extern void fn_8018A8E4(void);
extern void fn_802E872C(void);
extern void fn_80068A54(void *);
extern void fn_80457FEC(void *, const char *, int);
extern int fn_80191284(void *);
static inline float s32_to_float(int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = (unsigned int)v ^ 0x80000000u;
    return (float)c.d - 4503599627370496.0;
}
extern float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *);
extern void fn_801AD540(void *);
extern void fn_801AD5A8(void *);
extern void fn_801AD75C(void *, float, float, float);
extern void fn_801AD60C(void *);
extern char *fn_801AD86C(char *);
extern void GXLoadPosMtxImm(void *, int);
extern void GXSetLineWidth(int, int);
extern void fn_80187594(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXBegin(int, int, int);
extern void fn_801875D0(void);
extern void dtor_80457C74(void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern unsigned int strlen(const char *);
void fn_8022B0D4(char *self)
{
    char str[0xa4];
    char obj[0xa4];
    char buf[0x20];
    short a, b;
    char *strp;
    float h;
    float w;

    fn_800721C8(lbl_804D846C, (short *)&buf[4], &a);
    fn_8006F764(lbl_804D6FC8, 0);
    fn_8018A8E4();
    fn_802E872C();
    fn_80068A54(buf);
    strp = *(char **)(self + 4);
    if (IsValidPtrSet(buf))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80499736, 0xde, lbl_80499703, buf);
    if (IsValidPtrSet(strp))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804996F2, 0xdf, lbl_804996C0, strp);
    fn_80457FEC(str, strp, strlen(strp));
    h = *(float *)(self + 0x14) + (float)fn_80191284(self + 0xc);
    w = GetFontHeight__Q34nw4r2ut10CharWriterCFv(str);
    fn_801AD540(obj);
    fn_801AD5A8(obj);
    fn_801AD75C(obj, (*(float *)(self + 0x10) + *(float *)(self + 0x18)) * lbl_8055C834,
               h + w * (lbl_8055C848 + (double)(short)(*(short *)(self + 0xc) + 1)),
               lbl_8055C830);
    fn_801AD60C(obj);
    GXLoadPosMtxImm(fn_801AD86C(obj), 0);
    GXSetLineWidth(0x12, 0);
    fn_80187594();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxAttrFmt(7, 9, 1, 4, 0);
    GXSetVtxAttrFmt(7, 0xb, 1, 5, 0);
    GXBegin(0xb0, 7, 2);
    {
        volatile float *position = (volatile float *)0xcc008000;
        volatile unsigned char *color = (volatile unsigned char *)0xcc008000;
        *position = lbl_8055C83C;
        *position = lbl_8055C830;
        *position = lbl_8055C830;
        *color = 0xb4;
        *color = 0xb4;
        *color = 0x3c;
        *color = 0xff;
        *position = lbl_8055C840;
        *position = lbl_8055C830;
        *position = lbl_8055C830;
        *color = 0xb4;
        *color = 0xb4;
        *color = 0x3c;
        *color = 0xff;
    }
    fn_801875D0();
    dtor_80457C74(str, 0);
}
