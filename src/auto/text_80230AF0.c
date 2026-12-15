// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class VObj80230AF0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual short v28();
    virtual void v2C(float *);
    virtual void v30(); virtual void v34();
    virtual void v38(float *);
};
extern "C" {
extern void *lbl_80557800;
extern float lbl_8055C904;
extern float lbl_8055C908;
void *fn_8015371C(int);
void *fn_80153EB4(void *, int);
int fn_8014E8E0(void *, short);
char *fn_800651A8(void);
char *fn_8020A620(void);
int fn_800FFBE0(char *, int);
int fn_80101F3C(int, short, int *);
char *fn_8020C058(char *, int);
float *fn_8020C5FC(char *, int);
float fn_8007235C(float);
}

extern "C" int fn_80230AF0(int a, int b, int c)
{
    VObj80230AF0 *o;
    char *p;
    char *q;
    int idx;
    float *r;
    int tmp[5];
    float v2[3];
    float v1[3];
    void *t;
    void *g;
    int h;

    t = fn_8015371C(a);
    g = lbl_80557800;
    o = (VObj80230AF0 *)fn_80153EB4(t, c);
    if (o == 0) return -1;
    if (fn_8014E8E0(g, (short)o->v28()) == 0) return -1;
    p = fn_800651A8();
    q = fn_8020A620();
    h = fn_800FFBE0(p + 4, a);
    if (h == 0) return -1;
    idx = -1;
    if (fn_80101F3C(h, (short)b, tmp) != 0 && tmp[0] != 0) {
        idx = *(int *)(tmp[0] + 0x10);
    }
    if (idx < 0) return 0;
    r = fn_8020C5FC(fn_8020C058(q, idx) + 0x58, b);
    if (r == 0) return -1;
    v1[0] = lbl_8055C904;
    v1[1] = lbl_8055C904;
    v1[2] = lbl_8055C904;
    v2[0] = r[1];
    v2[1] = r[2];
    v2[2] = r[3];
    v1[1] = fn_8007235C(lbl_8055C908 + r[0]);
    o->v2C(v2);
    o->v38(v1);
    return 1;
}
