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
typedef struct { void *p[200]; } Big;

int fn_801E53E0(char *self)
{
    float matrix[12];
    float out1[12];
    float axis1[3];
    float axis2[3];
    NameTable names;
    char buf[64];
    float tmp1[3];
    float tmp2[3];
    float tmp3[3];
    float val = lbl_8055BED4;
    void *sub;
    void *p;

    fn_800E7618(matrix);
    fn_80123604(axis1, self + 0x50);
    fn_80123604(axis2, self + 0x68);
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
    }
    ((float *)((char *)out1 + 0x10))[0] = 0.0f;
    fn_800ED08C(out1, axis1, axis2, matrix, 1);
    *(float *)((char *)out1 + 0x14) = val;
    fn_8012381C(tmp1, out1);
    fn_8012381C(tmp2, out1 + 3);
    p = (char *)out1 + 0x2c;
    fn_8012381C(tmp3, out1 + 6);
    if (*(int *)(self + 0x68) == 3 && *(void **)self != 0) {
        p = *(void **)self;
        if (*(void **)p == 0) {
            *(int *)p = *((unsigned char *)out1 + 0x2c);
        }
    }
    fn_8012381C(tmp1, self + 8);
    fn_8012381C(tmp2, self + 0x20);
    fn_8012381C(tmp3, self + 0x38);
    return 1;
}
