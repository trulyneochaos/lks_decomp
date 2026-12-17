// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80493414[];
extern char lbl_80497BBC[];
extern char lbl_80497B88[];
extern float lbl_8055EDD0;
extern float lbl_80556FD0;
typedef struct { float x, y, z, w; } Vec4;
extern void fn_8038BDB4(Vec4 *out, float a, char *b, float *c, int d, int *e);

void fn_8038E298(Vec4 *out, char *a, unsigned int c, int d, float f)
{
    unsigned int v;
    v = (unsigned int)a;
    if (((v & 0xff000000u) + 0x80000000u) == 0u) goto ok1;
    if (((v & 0xff800000u) + 0x7f000000u) == 0u) goto ok1;
    if (((v & 0xf8000000u) + 0x70000000u) == 0u) goto ok1;
    if (((v & 0xff000000u) + 0x40000000u) == 0u) goto ok1;
    if (((v & 0xff800000u) + 0x3f000000u) == 0u) goto ok1;
    if (((v & 0xf8000000u) + 0x30000000u) == 0u) goto ok1;
    if (((v & 0xffffc000u) + 0x20000000u) == 0u) goto ok1;
    Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0xe7, lbl_80493414 + 0x167, a);
ok1:
    v = (unsigned int)out;
    if (((v & 0xff000000u) + 0x80000000u) == 0u) goto ok2;
    if (((v & 0xff800000u) + 0x7f000000u) == 0u) goto ok2;
    if (((v & 0xf8000000u) + 0x70000000u) == 0u) goto ok2;
    if (((v & 0xff000000u) + 0x40000000u) == 0u) goto ok2;
    if (((v & 0xff800000u) + 0x3f000000u) == 0u) goto ok2;
    if (((v & 0xf8000000u) + 0x30000000u) == 0u) goto ok2;
    if (((v & 0xffffc000u) + 0x20000000u) == 0u) goto ok2;
    Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0xe8, lbl_80493414 + 0x20b, out);
ok2:
    v = (unsigned int)c;
    if (((v & 0xff000000u) + 0x80000000u) == 0u) goto ok3;
    if (((v & 0xff800000u) + 0x7f000000u) == 0u) goto ok3;
    if (((v & 0xf8000000u) + 0x70000000u) == 0u) goto ok3;
    if (((v & 0xff000000u) + 0x40000000u) == 0u) goto ok3;
    if (((v & 0xff800000u) + 0x3f000000u) == 0u) goto ok3;
    if (((v & 0xf8000000u) + 0x30000000u) == 0u) goto ok3;
    if (((v & 0xffffc000u) + 0x20000000u) == 0u) goto ok3;
    Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0xe9, lbl_80493414 + 0x1a1, c);
ok3:
    if (d < 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0xea, lbl_80493414 + 0x1d3, d, 0);
}
