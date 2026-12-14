// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct B12 { unsigned w[12]; } B12;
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

static inline void S_setState(short *o, int v)
{
    o[2] = v;
}

typedef struct V3 { float x, y, z; } V3;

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
    if (S_isValid(p)) {
        ((unsigned short *)p->obj)[2] = 0xFFFE;
        p->obj = 0;
        p->ref = 0;
    }
}

void fn_80247B40(unsigned *p, float *v)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p[2];
    float *d;
    float a, b, c;
    if (o != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(unsigned *)p[3] == p[1]) {
        r = 1;
    }
    if (r) {
        d = (float *)(o + 0x48);
        a = v[0];
        b = v[1];
        d[0] = a;
        c = v[2];
        d[1] = b;
        d[2] = c;
    }
}

void fn_80247BA8(unsigned *p, float *v)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p[2];
    float *d;
    float a, b, c;
    if (o != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(unsigned *)p[3] == p[1]) {
        r = 1;
    }
    if (r) {
        d = (float *)(o + 0x54);
        a = v[0];
        b = v[1];
        d[0] = a;
        c = v[2];
        d[1] = b;
        d[2] = c;
    }
}

void fn_80247C10(unsigned *p, float *v)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p[2];
    float *d;
    float a, b, c;
    if (o != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(unsigned *)p[3] == p[1]) {
        r = 1;
    }
    if (r) {
        d = (float *)(o + 0x60);
        a = v[0];
        b = v[1];
        d[0] = a;
        c = v[2];
        d[1] = b;
        d[2] = c;
    }
}

void fn_80247C78(unsigned *p, const B12 *v)
{
    int r = 0;
    int ok = 0;
    unsigned char *o = (unsigned char *)p[2];
    if (o != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(unsigned *)p[3] == p[1]) {
        r = 1;
    }
    if (r) {
        o[0x78] |= 0x80;
        *(B12 *)(p[2] + 0x7c) = *v;
    }
}

extern void fn_802457F8(char *);
void fn_80247D38(S *p)
{
    int ok = 0;
    int r = 0;
    char *o;
    if ((p->obj != 0) && (p->ref != 0)) {
        ok = 1;
    }
    if (ok && (*p->ref == p->id)) {
        r = 1;
    }
    if (r) {
        o = (char *)p->obj;
        fn_802457F8(o + 8);
    }
}

void fn_80247D90(S *p, int v)
{
  int r = 0;
  int ok = 0;
  char *o;
  if ((p->obj != 0) && (p->ref != 0))
  {
    o = (char *) p->obj;
    ok = 1;
  }
  if (ok && ((*p->ref) == p->id))
  {
    r = 1;
  }
  if (r)
  {
    ((struct 
    {
      unsigned char pad[0x44];
      unsigned char f : 1;
      unsigned char a : 7;
    } *) o)->f = v;
  }
}

void fn_80247DEC(S *p, int v)
{
  int r = 0;
  int ok = 0;
  char *o = (char *) p->obj;
  p->obj++;
  p->obj--;
  if ((p->obj != 0) && (p->ref != 0))
  {
    ok = 1;
  }
  if (ok && ((*p->ref) == p->id))
  {
    r = 1;
  }
  if (r)
  {
    ((struct 
    {
      unsigned char pad[0x44];
      unsigned char a : 2;
      unsigned char f : 1;
      unsigned char b : 5;
    } *) o)->f = v;
  }
}

void fn_80247E48(S *p, int v)
{
  int r = 0;
  int ok = 0;
  char *o;
  if ((p->obj != 0) && (p->ref != 0))
  {
    o = (char *) p->obj;
    ok = 1;
  }
  if (ok && ((*p->ref) == p->id))
  {
    r = 1;
  }
  if (r)
  {
    ((struct 
    {
      unsigned char pad[0x44];
      unsigned char a : 3;
      unsigned char f : 1;
      unsigned char b : 4;
    } *) o)->f = v;
  }
}

void fn_80247EA4(unsigned *p, char v)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p[2];
    if (o != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(unsigned *)p[3] == p[1]) {
        r = 1;
    }
    if (r) {
        o[0x79] = v;
    }
}

void *fn_802467D0(void *);
void *fn_80247EF8(unsigned int *p)
{
    int r = 0;
    int ok = 0;
    char *o = (char *)p[2];
    if (o != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(unsigned int *)p[3] == p[1]) {
        r = 1;
    }
    if (r == 0) {
        return 0;
    }
    return fn_802467D0(o + 8);
}

