// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int type; float *p; } Entry;

static inline void emit(Entry *e, float v)
{
  int b = 0;
  if (e->type == 3) {
    if (e->p != 0)
      b = 1;
  }
  if (b) {
    float *p = e->p;
    if (*(int *)p == 1) {
      *(float *)((char *)p + 4) = v;
    }
  }
}

extern int *lbl_80557778;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern void *lbl_80473358[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern int lbl_80555040;
extern float lbl_8055BED4;
extern char *fn_801D9AF0(int);
extern void PSMTXIdentity(void *);
void sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
int fn_801DAC64(Entry *e, int a)
{
  float mtx[4][4];
  char buf[0x50];
  int p;
  int r;

  if (a > 0xc) {
    int idx = *(int *)((char *)e + 0x60);
    if (idx == 2) {
      p = *(int *)((char *)e + 0x64);
    } else {
              void *t[4];
        int *n = (int *)&lbl_80473358;
        t[0] = (void *)n[0];
        t[1] = (void *)n[1];
        t[2] = (void *)n[2];
        t[3] = (void *)n[3];
        sprintf(buf, lbl_8049D6D8, t[idx]);
      if (lbl_805575D8 != 0) {
        ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
      }
      OSReport(lbl_8049D6C8, buf);
      OSReport((const char *)lbl_80555040);
      p = 0;
    }
  } else {
    p = 0;
  }

  { char *q = fn_801D9AF0(p); r = (int)q; }
  if (r < 0)
    return 0;

  if (*lbl_80557778 != 0) {
    void *q = *(void **)(*lbl_80557778 + 0x10);
    if (q != 0) {
      (*(void (**)(void *, void *))(*(int *)q + 0x30))(q, mtx);
    } else {
      PSMTXIdentity(mtx);
    }
  } else {
    PSMTXIdentity(mtx);
  }

  emit(&e[0], mtx[0][0]);
  emit(&e[1], mtx[0][1]);
  emit(&e[2], mtx[0][2]);
  emit(&e[3], mtx[0][3]);
  emit(&e[4], mtx[1][0]);
  emit(&e[5], mtx[1][1]);
  emit(&e[6], mtx[1][2]);
  emit(&e[7], mtx[1][3]);
  emit(&e[8], mtx[2][0]);
  emit(&e[9], mtx[2][1]);
  emit(&e[10], mtx[2][2]);
  emit(&e[11], mtx[2][3]);
  emit(&e[12], mtx[3][0]);
  emit(&e[13], mtx[3][1]);
  emit(&e[14], mtx[3][2]);
  emit(&e[15], mtx[3][3]);
  return 1;
}
