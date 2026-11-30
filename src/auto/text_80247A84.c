// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S { unsigned a; unsigned id; short *obj; unsigned *ref; } S;

static inline int S_hasRef(S *p)
{
    int ok = 0;
    if (p->obj != 0 && p->ref != 0) {
        ok = 1;
    }
    return ok;
}

static inline int S_isValid(S *p)
{
    int r = 0;
    if (S_hasRef(p) && *p->ref == p->id) {
        r = 1;
    }
    return r;
}

void fn_80247A84(int *out, const int *in)
{
    out[1] = in[1];
    out[2] = in[2];
    out[3] = in[3];
}

int fn_80247AA0(S *p)
{
    int r = 0;
    if (p->obj != 0 && p->ref != 0 && *p->ref == p->id) {
        r = 1;
    }
    return r;
}

void fn_80247AD8(S *p)
{
    int r = 0;
    int ok = 0;
    if (p->obj != 0 && p->ref != 0) {
        ok = 1;
    }
    if (ok && *p->ref == p->id) {
        r = 1;
    }
    if (r) {
        p->obj[2] = -2;
        p->obj = 0;
        p->ref = 0;
    }
}

void fn_80247B40(S *p, float *v)
{
    int r = 0;
    int ok = 0;
    if (p->obj != 0 && p->ref != 0) {
        ok = 1;
    }
    if (ok && *p->ref == p->id) {
        r = 1;
    }
    if (r) {
        float *d = (float *)((char *)p->obj + 0x48);
        float a = v[0];
        float b = v[1];
        d[0] = a;
        d[1] = b;
        d[2] = v[2];
    }
}

void fn_80247BA8(int *p, float *v)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p[2];
    if (o != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(int *)p[3] == p[1]) {
        r = 1;
    }
    if (r) {
        float *d = (float *)(o + 0x54);
        d[0] = v[0];
        d[1] = v[1];
        d[2] = v[2];
    }
}

void fn_80247C10(int *p, float *v)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p[2];
    if (o != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(int *)p[3] == p[1]) {
        r = 1;
    }
    if (r) {
        float *d = (float *)(o + 0x60);
        d[0] = v[0];
        d[1] = v[1];
        d[2] = v[2];
    }
}

void fn_80247C78(int *p, int *v)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p[2];
    if (o != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(int *)p[3] == p[1]) {
        r = 1;
    }
    if (r) {
        int *d;
        o[0x78] |= 0x80;
        d = (int *)(p[2] + 0x7c);
        d[0] = v[0];
        d[1] = v[1];
        d[2] = v[2];
        d[3] = v[3];
        d[4] = v[4];
        d[5] = v[5];
        d[6] = v[6];
        d[7] = v[7];
        d[8] = v[8];
        d[9] = v[9];
        d[10] = v[10];
        d[11] = v[11];
    }
}

extern void fn_802457F8(char *);
void fn_80247D38(S *p)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p->obj;
    if (p->obj != 0 && p->ref != 0) {
        ok = 1;
    }
    if (ok && *p->ref == p->id) {
        r = 1;
    }
    if (r) {
        fn_802457F8(o + 8);
    }
}

void fn_80247D90(S *p, int v)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p->obj;
    if (p->obj != 0 && p->ref != 0) {
        ok = 1;
    }
    if (ok && *p->ref == p->id) {
        r = 1;
    }
    if (r) {
        ((struct { unsigned char pad[0x44]; unsigned char f0 : 1; unsigned char f1 : 7; } *)o)->f0 = v;
    }
}

void fn_80247DEC(S *p, int v)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p->obj;
    if (p->obj != 0 && p->ref != 0) {
        ok = 1;
    }
    if (ok && *p->ref == p->id) {
        r = 1;
    }
    if (r) {
        ((struct { unsigned char pad[0x44]; unsigned char a : 2; unsigned char f : 1; unsigned char b : 5; } *)o)->f = v;
    }
}

void fn_80247E48(S *p, int v)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p->obj;
    if (p->obj != 0 && p->ref != 0) {
        ok = 1;
    }
    if (ok && *p->ref == p->id) {
        r = 1;
    }
    if (r) {
        ((struct { unsigned char pad[0x44]; unsigned char a : 3; unsigned char f : 1; unsigned char b : 4; } *)o)->f = v;
    }
}

void fn_80247EA4(int *p, char v)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p[2];
    if (o != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(int *)p[3] == p[1]) {
        r = 1;
    }
    if (r) {
        o[0x79] = v;
    }
}

void *fn_802467D0(void *);
void *fn_80247EF8(unsigned int *p)
{
    int b = 0;
    int a = 0;
    if (p[2] != 0 && p[3] != 0)
        b = 1;
    if (b && *(unsigned int *)p[3] == p[1])
        a = 1;
    if (a == 0)
        return 0;
    return fn_802467D0((char *)p[2] + 8);
}

