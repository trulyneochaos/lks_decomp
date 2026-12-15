// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;
typedef struct { V3 v; float w; } V4;

extern void *fn_802CC0A0(void);
extern int fn_8016FEB0(void *);
extern void fn_802D4D88(void *, void *, int);
extern void *fn_80059AB4(void);
extern void *fn_80095E60(void *);
extern void fn_8018371C(void *, void *);
extern void fn_8018354C(void *, void *);
extern void fn_80183674(void *, void *);
extern void fn_80183F00(void *, float);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern void fn_801844B0(void *, float, float, float, int);
extern void fn_802D3DB0(void *, void *, void *, void *);
extern void fn_800592C4(void *, float);
extern void fn_80058F20(void *, void *);
extern void fn_80058E8C(void *, void *);
extern char lbl_804DE6B8[];
extern float lbl_8055AEB4;
extern float lbl_8055AEB8;
extern float lbl_8055AEA8;
int fn_801706AC(char *self, int arg)
{
    float c[4];
    float a[4];
    float out[3];
    float tmp[0x10];
    float b[3];
    void *h;
    void *p;
    void *g;
    void *o;
    int st;

    if (arg != 1) {
        return 0;
    }
    h = fn_802CC0A0();
    fn_802D4D88(c, (char *)h + 0x2b0, fn_8016FEB0(self));
    h = fn_80059AB4();
    o = fn_80095E60(h);
    g = lbl_804DE6B8;
    fn_8018371C(g, a);
    switch (*(int *)c) {
    case 1:
        fn_8018354C(g, tmp);
        fn_80183674(g, b);
        fn_80183F00(g, c[4]);
        break;
    case 2:
        tmp[0] = a[0] - b[0];
        tmp[1] = a[1] - b[1];
        tmp[2] = a[2] - b[2];
        fn_80183674(g, b);
        fn_801844B0(g, a[4], Atan2FIdx__Q24nw4r4mathFff(tmp[0], tmp[1]) * lbl_8055AEB4, lbl_8055AEB8, 1);
        fn_80183F00(g, c[4]);
        break;
    }
    fn_8018371C(g, a);
    b[0] = a[0];
    b[1] = a[1];
    b[2] = a[2];
    fn_802D3DB0((char *)fn_80059AB4() + 0x24bc, h, c, b);
    fn_800592C4(o, lbl_8055AEA8);
    if (*(int *)c >= 6 && *(int *)c < 8) {
        fn_80058F20(o, out);
        fn_80058E8C(o, tmp);
        fn_8018354C(g, out);
        fn_80183674(g, tmp);
        fn_80183F00(g, c[4]);
    }
    return 1;
}
