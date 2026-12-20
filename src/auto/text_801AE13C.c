#ifdef __MWERKS__
#include "src/auto/_801B3148defs.h"
#else
#include "_801B3148defs.h"
#endif
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec3;

extern char *lbl_805578E0;
extern const float lbl_8055B810;
extern const float lbl_8055B828;
extern const float lbl_8055B82C;
extern const float lbl_8055B830;
extern const double lbl_8055B818;
extern const double lbl_8055B838;

static inline float u16_to_float(unsigned short v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - *(const volatile double *)&lbl_8055B838);
}

extern int lbl_805578D8;
extern unsigned char lbl_805578F0;
extern char lbl_80471328[];
extern void fn_801B34D8(char *self, void *arg);
extern void fn_801B36C0(char *obj, int k, float a, float b);
extern void fn_801B36C0(char *obj, int k, float a, float b);
extern void fn_801B3838(char *self, int type, unsigned int value);
extern void fn_801B3650(char *self, float x, float y);
extern void fn_801B3AE0(char *self, int a, char *b, int c, float f);
extern void fn_801B40CC(char *self);
extern void *fn_8008A6C4(void);
extern int fn_8008A894(void);
extern void fn_8008A864(void *p, unsigned char v);
extern void fn_8008A870(void *p, unsigned char v);
extern void OSReport(char *fmt, ...);
void fn_801AE13C(int a, int b, int c)
{
    char *manager;
    char *entry;
    void *h;
    float t, u;
    float *p;
    Vec3 va, vb;
    int v;

    manager = lbl_805578E0;
    entry = manager + 0x1c;
    fn_8008A6C4();
    fn_801B34D8(entry, (void *)fn_8008A894());
    t = (float)(unsigned int)fn_800721DC(lbl_804D846C);
    t = t - lbl_8055B838;
    u = (float)(unsigned int)fn_800721E4(lbl_804D846C);
    u = u - lbl_8055B838;
    va.x = lbl_8055B828 * t;
    va.y = lbl_8055B82C * t;
    va.z = lbl_8055B830 * t;
    vb.x = lbl_8055B828 * u;
    vb.y = lbl_8055B82C * u;
    vb.z = lbl_8055B830 * u;
    p = &va.x;
    fn_801B36C0(entry, 8, p[b], (&vb.x)[c]);
    fn_801B3838(entry, 8, 0xff);
    v = a;
    fn_801B3650(entry, lbl_8055B810, (float)v);
    fn_801B3AE0(manager, 2, entry, 1, (float)v);
    fn_801B40CC(manager);
    if ((unsigned char)lbl_805578F0) {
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
    lbl_805578D8 = 9;
}
