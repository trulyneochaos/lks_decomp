// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557800;
extern float lbl_8055C904;
extern float lbl_8055C908;
extern void *fn_8015371C(int);
extern void *fn_80153EB4(void *, int);
extern int fn_8014E8E0(void *, short);
extern char *fn_800651A8(void);
extern char *fn_8020A620(void);
extern int fn_800FFBE0(char *, int);
extern int fn_80101F3C(short, int *);
extern char *fn_8020C058(char *, int);
extern float *fn_8020C5FC(char *, int);
extern float fn_8007235C(float);
int fn_80230AF0(int a, int b, int c)
{
    void *g;
    void **o;
    char *p;
    char *q;
    int idx;
    float *r;
    struct { float x, y, z; } v1, v2;
    int tmp;

    o = (void **)fn_80153EB4(fn_8015371C(a), c);
    g = lbl_80557800;
    if (o == 0) return -1;
    if (fn_8014E8E0(g, (short)((int (*)(void *))*(void **)((char *)*o + 0x28))(o)) == 0) return -1;
    p = fn_800651A8();
    q = fn_8020A620();
    if (fn_800FFBE0(p + 4, a) == 0) return -1;
    idx = -1;
    if (fn_80101F3C((short)b, &tmp) != 0 && tmp != 0) {
        idx = *(int *)(tmp + 0x10);
    }
    if (idx < 0) return 0;
    r = fn_8020C5FC(fn_8020C058(q, idx) + 0x58, b);
    if (r == 0) return -1;
    v1.x = lbl_8055C904;
    v1.y = lbl_8055C904;
    v1.z = lbl_8055C904;
    v2.x = r[1];
    v2.y = r[2];
    v2.z = r[3];
    v1.y = fn_8007235C(lbl_8055C908 + r[0]);
    ((void (*)(void *, void *))*(void **)((char *)*o + 0x2c))(o, &v2);
    ((void (*)(void *, void *))*(void **)((char *)*o + 0x38))(o, &v1);
    return 1;
}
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
int fn_80101F3C(short, int *);
char *fn_8020C058(char *, int);
float *fn_8020C5FC(char *, int);
float fn_8007235C(float);
}
