// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef void (*VFn)(void *, void *);
typedef struct { char pad[0x10]; int v0; char pad2[0x20]; VFn v; } Obj;
typedef struct { short id; short pad; float d; } Ent;

extern void *lbl_80557800;
extern float lbl_8055A920;
extern float lbl_8055A8E4;
extern void *fn_8014E8EC(void *, int);
extern char *fn_8014DC04(void);
extern int fn_8014DC10(char *);
extern void *fn_8015371C(void);
extern char *fn_80153EB4(void *, int);
extern float PSVECSquareDistance(const void *, const void *);
int fn_80147F6C(int a, int b, void *c)
{
    int i;
    void *t;
    char *p;
    int off;
    int id;
    float f;
    float d;
    char buf[0x38];
    unsigned int n;
    void *o;

    t = fn_8014E8EC(lbl_80557800, a);
    p = fn_8014DC04();
    f = lbl_8055A920;
    d = lbl_8055A8E4;
    for (i = 0, off = 0; i < (n = fn_8014DC10(p), n); i++, off += 0xc) {
        id = *(short *)(p + off);
        if (b == id)
            continue;
        if (!(((Ent *)(p + off))->d <= f))
            continue;
        o = fn_80153EB4(fn_8015371C(), id);
        ((void (*)(void *, void *))((void **)(*(void **)o))[0xc])(o, buf);
        if (PSVECSquareDistance(c, buf) <= d)
            return 0;
    }
    t = fn_8014E8EC(lbl_80557800, b);
    p = fn_8014DC04();
    f = lbl_8055A920;
    d = lbl_8055A8E4;
    for (i = 0, off = 0; i < (n = fn_8014DC10(p), n); i++, off += 0xc) {
        id = *(short *)(p + off);
        if (a == id)
            continue;
        if (!(((Ent *)(p + off))->d <= f))
            continue;
        o = fn_80153EB4(fn_8015371C(), id);
        ((void (*)(void *, void *))((void **)(*(void **)o))[0xc])(o, buf);
        if (PSVECSquareDistance(c, buf) <= d)
            return 0;
    }
    return 1;
}
