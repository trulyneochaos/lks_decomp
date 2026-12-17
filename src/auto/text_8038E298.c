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
#pragma inline_max_size 255
static inline void NW4R_PTR_CHECK(unsigned int a, int line, const char *msg, unsigned int val)
{
    int r10 = 1;
    int r9 = 1;
    int r8 = 1;
    int r7 = 1;
    int r6 = 1;
    int r5 = 1;
    if ((a & 0xFF000000) == 0x80000000u || (a & 0xFF800000) == 0x81000000u)
        goto chk2;
    r10 = 0;
chk2:
    if (r10 != 0)
        goto chk3;
    if ((a & 0xF8000000) == 0x90000000u)
        goto chk3;
    r9 = 0;
chk3:
    if (r9 != 0)
        goto chk4;
    if ((a & 0xFF000000) == 0xC0000000u)
        goto chk4;
    r8 = 0;
chk4:
    if (r8 != 0)
        goto chk5;
    if ((a & 0xFF800000) == 0xC1000000u)
        goto chk5;
    r7 = 0;
chk5:
    if (r7 != 0)
        goto chk6;
    if ((a & 0xF8000000) == 0xD0000000u)
        goto chk6;
    r6 = 0;
chk6:
    if (r6 != 0)
        goto chk7;
    if ((a & 0xFFFFC000) == 0xE0000000u)
        goto chk7;
    r5 = 0;
chk7:
    if (r5 != 0)
        return;
    Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, line, msg, val);
}
static inline void NW4R_PTR_CHECK2(char *file, int line, const char *msg, unsigned int a, unsigned int val)
{
    int r10 = 1;
    int r9 = 1;
    int r8 = 1;
    int r7 = 1;
    int r6 = 1;
    int r5 = 1;
    int r4 = 1;
    if ((a & 0xFF000000) == 0x80000000u || (a & 0xFF800000) == 0x81000000u)
        goto j2;
    r10 = 0;
j2:
    if (r10 != 0)
        goto j3;
    if ((a & 0xF8000000) == 0x90000000u)
        goto j3;
    r9 = 0;
j3:
    if (r9 != 0)
        goto j4;
    if ((a & 0xFF000000) == 0xC0000000u)
        goto j4;
    r8 = 0;
j4:
    if (r8 != 0)
        goto j5;
    if ((a & 0xFF800000) == 0xC1000000u)
        goto j5;
    r7 = 0;
j5:
    if (r7 != 0)
        goto j6;
    if ((a & 0xF8000000) == 0xD0000000u)
        goto j6;
    r6 = 0;
j6:
    if (r6 != 0)
        goto j7;
    if ((a & 0xFFFFC000) == 0xE0000000u)
        goto j7;
    r5 = 0;
j7:
    if (r5 != 0)
        return;
    Panic__Q24nw4r2dbFPCciPCce(file, line, msg, val);
}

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
