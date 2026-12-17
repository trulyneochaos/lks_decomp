// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80493414[];
extern char lbl_80497BBC[];
extern char lbl_80497B88[];
extern float lbl_8055EDD0;
extern float lbl_80556FD0;
typedef struct { float x, y, z, w; } Vec4;
extern int fn_8038BDB4(Vec4 *out, float a, char *b, float *c, int d, int *e);
extern void _savegpr_27();
extern void _restgpr_27();
#pragma use_lmw_stmw on
static int cond1, cond2, cond3, cond4, cond5, cond6, cond7;

void fn_8038E298(Vec4 *out, char *a, unsigned int c, int d, float f)
{
    unsigned int v;
    float zero;
    int flag;
    Vec4 tmp;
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
    zero = lbl_8055EDD0;
    out->x = zero;
    out->z = zero;
    out->y = zero;
    out->w = zero;
    v = (unsigned int)a;
    flag = 1;
    if (((v & 0xff000000u) + 0x80000000u) != 0u && ((v & 0xff800000u) + 0x7f000000u) != 0u
        && ((v & 0xf8000000u) + 0x70000000u) != 0u && ((v & 0xff000000u) + 0x40000000u) != 0u
        && ((v & 0xff800000u) + 0x3f000000u) != 0u && ((v & 0xf8000000u) + 0x30000000u) != 0u
        && ((v & 0xffffc000u) + 0x20000000u) != 0u)
        flag = 0;
    if (!flag)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497BBC, 0xf9, lbl_80497B88, a);
    *(float *)(a + 0x2c) = lbl_8055EDD0;
    *(float *)(a + 0x30) = lbl_8055EDD0;
    tmp.z = lbl_8055EDD0;
    tmp.w = lbl_8055EDD0;
    tmp.x = lbl_8055EDD0;
    tmp.y = lbl_8055EDD0;
    fn_8038BDB4(&tmp, f, a, (float *)c, 0, &flag);
    out->x = tmp.x;
    out->y = tmp.y;
    out->z = tmp.z;
    out->w = tmp.w;
    if (flag) {
        fn_8038BDB4(&tmp, f, a, &lbl_80556FD0, 1, &flag);
        out->x = tmp.x;
        out->y = tmp.y;
        out->z = tmp.z;
        out->w = tmp.w;
    }
}
