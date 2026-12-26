// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern int AXFXDelayExpGetMemSize(char *p);
extern int AXFXDelayExpSettings(char *p);
extern unsigned int AXFXDelayExpSettingsUpdate(char *p);
extern void fn_802726B0(void *p, unsigned int a, unsigned int b);
extern void HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(void *p, void **a, void **b);
extern char lbl_8047AEE8[];
extern const float lbl_8055CF50, lbl_8055CF54, lbl_8055CF58, lbl_8055CF5C;

typedef struct {
    char pad0[0xc];
    unsigned char flag;
    char pad1[3];
    void *field10;
    char pad2[0x10];
    char field2c[0x38];
    float f64;
    float f68;
    float f6c;
    float f70;
    int field74;
    int field78;
    float f7c;
    float f80;
} DelayObj;

typedef struct {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
} DelayParam;

int fn_8027F6B4(DelayObj *self, DelayParam *param)
{
    void *a;
    void *b;
    unsigned int need;
    unsigned int v;
    int r30;
    int got;
    float v0;
    float v4;
    float v8;
    float vc;
    float v10;
    int ok;
    double d0;
    double d1;
    double d2;
    double d3;
    double d4;

    if (!(param->fc >= lbl_8055CF54)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AEE8, 0xb0, lbl_8047AEE8 + 0x54);
    }
    if (!(param->f0 >= lbl_8055CF54)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AEE8, 0xb1, lbl_8047AEE8 + 0x8a);
    }
    d0 = 0.0;
    d1 = 0.0;
    d2 = 0.0;
    d3 = 0.0;
    d4 = 0.0;
    ok = 0;
    if (param->f4 <= lbl_8055CF58 && param->f4 >= 0.99f) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AEE8, 0xb2, lbl_8047AEE8 + 0xb9, d0, d1);
    }
    ok = 0;
    if (param->f10 <= lbl_8055CF58 && param->f10 >= lbl_8055CF50) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AEE8, 0xb3, lbl_8047AEE8 + 0x107, d0, d2);
    }
    ok = 0;
    if (param->f8 <= lbl_8055CF58 && param->f8 >= lbl_8055CF50) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047AEE8, 0xb4, lbl_8047AEE8 + 0x14b, d0, d2);
    }
    v0 = param->f0;
    v4 = param->f4;
    v8 = param->f8;
    vc = param->fc;
    v10 = param->f10;
    self->f64 = v0;
    self->f68 = v4;
    self->f6c = v8;
    self->f70 = vc;
    self->f7c = v10;
    r30 = (v4 != vc);
    self->field74 = 0;
    self->field78 = 0;
    self->f80 = lbl_8055CF58;
    if (self->flag == 0) {
        return 1;
    }
    need = (AXFXDelayExpGetMemSize(&self->field2c[0]) + 0x87) & ~31;
    v = 0;
    if (self->field10 != 0) {
        v = (unsigned int)((int *)self->field10)[7] - (unsigned int)self->field10;
    }
    if (need > v) {
        return 0;
    }
    if (r30 != 0) {
        HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(&self->field10, &a, &b);
        got = AXFXDelayExpSettings(&self->field2c[0]);
        fn_802726B0(&self->field10, (unsigned int)a, (unsigned int)b);
    } else {
        got = AXFXDelayExpSettingsUpdate(&self->field2c[0]);
    }
    return (unsigned int)(-got | got) >> 31;
}
