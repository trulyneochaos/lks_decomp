// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049772B[];
extern char lbl_804976F8[];
extern void Panic__Q24nw4r2dbFPCciPCce(int, const char *, int, const char *, ...);

#define CASE(N, V) \
    { int *t = (p[4] == N) ? (int *)p[6] : 0; \
      if (!fn_800859D4_ok(V)) \
          Panic__Q24nw4r2dbFPCciPCce(0, lbl_8049772B, 0x5f, lbl_804976F8, V); \
      t[10] = V; }

static inline int fn_800859D4_ok(unsigned int v)
{
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;
    if ((v & 0xff000000) != 0x80000000 && (v & 0xff800000) != 0x81000000) ok1 = 0;
    if (!ok1 && (v & 0xf8000000) != 0x90000000) ok2 = 0;
    if (!ok2 && (v & 0xff000000) != 0xc0000000) ok3 = 0;
    if (!ok3 && (v & 0xff800000) != 0xc1000000) ok4 = 0;
    if (!ok4 && (v & 0xf8000000) != 0xd0000000) ok5 = 0;
    if (!ok5 && (v & 0xffffc000) != 0xe0000000) ok6 = 0;
    return ok6;
}

void fn_800859D4(int *p, unsigned int a, unsigned int b)
{
    int *t;
    unsigned int v;
    if (p[6] == 0) return;
    switch (p[4]) {
    case 0: t = (p[4] == 0) ? (int *)p[6] : 0; v = a; break;
    case 1: t = (p[4] == 1) ? (int *)p[6] : 0; v = a; break;
    case 2: t = (p[4] == 2) ? (int *)p[6] : 0; v = b; break;
    case 3: t = (p[4] == 3) ? (int *)p[6] : 0; v = a; break;
    case 4: t = (p[4] == 4) ? (int *)p[6] : 0; v = a; break;
    case 5: t = (p[4] == 5) ? (int *)p[6] : 0; v = a; break;
    default: return;
    }
    if (!fn_800859D4_ok(v))
        Panic__Q24nw4r2dbFPCciPCce(0, lbl_8049772B, 0x5f, lbl_804976F8, v);
    t[10] = v;
}
