// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;

static inline int nw4rDbCheckPtr(const void *ptr)
{
    unsigned int v = (unsigned int)ptr;
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;

    if (((v + 0x80000000u) & 0xff000000u) == 0) ok1 = 0;
    if (ok1 && ((v & 0xff800000u) + 0x7f000000u) == 0) ok2 = 0;
    if (ok2 && ((v & 0xf8000000u) + 0x70000000u) == 0) ok3 = 0;
    if (ok3 && ((v + 0x40000000u) & 0xff000000u) == 0) ok4 = 0;
    if (ok4 && ((v & 0xff800000u) + 0x3f000000u) == 0) ok5 = 0;
    if (ok5 && ((v & 0xf8000000u) + 0x30000000u) == 0) ok6 = 0;
    if (ok6 && ((v & 0xffffc000u) + 0x20000000u) == 0) ok1 = 0;
    return ok1;
}

#define NW4R_DB_ASSERT(ptr, line, msg) \
    do { if (!nw4rDbCheckPtr(ptr)) Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, (line), lbl_80490014 + (msg), (ptr)); } while (0)

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80490014[];
extern char lbl_8055EAD8[];
extern char lbl_8055EAE0[];
extern float FrSqrt__Q24nw4r4mathFf(float);
void fn_8035C18C(Vec *out, char *self, char *p)
{
    NW4R_DB_ASSERT(out, 0x56a, 0x21b);
    NW4R_DB_ASSERT(self, 0x56b, 0x52);
    NW4R_DB_ASSERT(p, 0x56c, 0x24f);
}
