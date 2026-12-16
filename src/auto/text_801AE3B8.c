// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_805578E0;
extern int lbl_805578D8;
extern unsigned char lbl_805578F0;
extern char lbl_80471328[];
extern char lbl_804D846C[];
extern const float lbl_8055B810;
extern const double lbl_8055B818;
extern const float lbl_8055B828;
extern const float lbl_8055B82C;
extern const float lbl_8055B830;
extern const double lbl_8055B838;
extern unsigned short fn_800721DC(void *);
extern unsigned short fn_800721E4(void *);
extern void fn_801B2FE8(char *self);
extern void fn_801B36C0(char *obj, int k, float a, float b);
extern void fn_801B3760(char *self, int kind, int a, int b, int c, int d);
extern void fn_801B3650(char *self, float x, float y);
extern void fn_801B3AE0(char *self, int a, char *b, int c, float f);
extern void fn_801B40D8(char *self);
extern void *fn_8008A6C4(void);
extern void fn_8008A864(void *p, unsigned char v);
extern void fn_8008A870(void *p, unsigned char v);
extern void OSReport(char *fmt, ...);

static inline float u16_to_float(unsigned short v)
{
    union {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_8055B838);
}

static inline float s16_to_float(int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)c.d - (float)lbl_8055B818;
}

void fn_801AE3B8(int a, int b, int c)
{
    char *manager;
    char *entry;
    void *h;
    float t, u;
    float va[3], vb[3];

    manager = lbl_805578E0;
    entry = manager + 0x1c;
    t = (float)fn_800721DC(lbl_804D846C);
    t = t - lbl_8055B838;
    u = (float)fn_800721E4(lbl_804D846C);
    u = u - lbl_8055B838;
    va[0] = lbl_8055B828 * t;
    va[1] = lbl_8055B82C * t;
    va[2] = lbl_8055B830 * t;
    vb[0] = lbl_8055B828 * u;
    vb[1] = lbl_8055B82C * u;
    vb[2] = lbl_8055B830 * u;
    fn_801B2FE8(entry);
    fn_801B36C0(entry, 7, va[b], vb[c]);
    fn_801B3760(entry, 7, 0, 0, 0, 0xff);
    fn_801B36C0(entry, 8, lbl_8055B828 * t, lbl_8055B828 * u);
    fn_801B3760(entry, 8, 0, 0, 0, 0xff);
    fn_801B3650(entry, lbl_8055B810, (float)a - lbl_8055B818);
    fn_801B3AE0(manager, 2, entry, 1, (float)a - lbl_8055B818);
    if (lbl_805578F0 != 0) {
        if (lbl_805578F0 & 1) {
            h = fn_8008A6C4();
            fn_8008A864(h, 1);
            OSReport(lbl_80471328);
        } else {
            h = fn_8008A6C4();
            fn_8008A864(h, 0);
            OSReport(lbl_80471328 + 8);
        }
        if (lbl_805578F0 & 2) {
            h = fn_8008A6C4();
            fn_8008A870(h, 1);
            OSReport(lbl_80471328 + 0x11);
        } else {
            h = fn_8008A6C4();
            fn_8008A870(h, 0);
            OSReport(lbl_80471328 + 0x19);
        }
    }
    lbl_805578F0 = 0x80;
    h = fn_8008A6C4();
    if (*(unsigned char *)h != 0) {
        lbl_805578F0 |= 1;
    }
    h = fn_8008A6C4();
    if (*(unsigned char *)((char *)h + 1) != 0) {
        lbl_805578F0 |= 2;
    }
    h = fn_8008A6C4();
    fn_8008A864(h, 0);
    OSReport(lbl_80471328 + 0x22, lbl_805578F0);
    fn_801B40D8(manager);
    lbl_805578D8 = 0xb;
}
