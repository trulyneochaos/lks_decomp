// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *fmt, ...);
extern int sprintf(char *, const char *, ...);
extern void *lbl_80473358[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055BED4;
extern void fn_800E7618(void *);
extern void PSMTXIdentity(float *);
extern void fn_80123604(void *, void *);
extern void fn_800ED08C(float *, float *, float *, void *, int);
extern void fn_8012381C(float *, void *);

extern void fn_800E7618(void *);
extern void fn_80123604(void *, void *);
extern void fn_800ED08C(float *, float *, float *, void *, int);
extern void fn_8012381C(float *, void *);
extern void *memmove(void *, const void *, unsigned long);

typedef struct { void *p[4]; } NameTable;
typedef struct { float v[3]; } Vec3;
typedef struct { float m[12]; } Mtx;
typedef struct { float f[3]; float pad; } F4;
typedef struct { void *p[33]; unsigned char b[4]; } Big;
typedef struct { Vec3 v; float w; } Pos;

int fn_801E53E0(char *self)
{
    Mtx matrix;
    Mtx out1;
    Vec3 axis1;
    Vec3 axis2;
    Big unused;
    NameTable names;
    char buf[64];
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    float val;
    unsigned char byte;

    fn_800E7618(&matrix);
    fn_80123604(&axis1, self + 0x50);
    fn_80123604(&axis2, self + 0x68);
    if (*(int *)(self + 0x80) == 1) {
        val = *(float *)(self + 0x84);
    } else {
        names = *(NameTable *)lbl_80473358;
        sprintf(buf, lbl_8049D6D8, names.p[*(int *)(self + 0x80)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        val = lbl_8055BED4;
    }
    unused = *(Big *)out1.m;
    out1.m[4] = val;
    fn_800ED08C(v1.v, axis1.v, axis2.v, &matrix, 1);
    v2 = *(Vec3 *)v1.v;
    v3 = *(Vec3 *)out1.m;
    out1.m[6] = *(float *)((char *)&matrix + 0x0c);
    out1.m[7] = *(float *)((char *)&matrix + 0x10);
    out1.m[8] = *(float *)((char *)&matrix + 0x18);
    out1.m[9] = *(float *)((char *)&matrix + 0x1c);
    byte = *((unsigned char *)&unused + 0x100);
    if (*(int *)self == 3 && *(void **)(self + 4) != 0) {
        if (*(int *)(*(void **)(self + 4)) == 0) {
            *(int *)((char *)*(void **)(self + 4) + 4) = byte;
        }
    }
    fn_8012381C(v1.v, self + 8);
    fn_8012381C(v2.v, self + 0x20);
    fn_8012381C(v3.v, self + 0x38);
    return 1;
}
