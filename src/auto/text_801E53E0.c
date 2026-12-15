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

extern void PSMTXIdentity(float *);
extern void fn_800E7618(void *);
extern void fn_80123604(void *, void *);
extern void fn_800ED08C(float *, float *, float *, void *, int);
extern void fn_8012381C(float *, void *);

typedef struct { void *p[4]; } NameTable;

int fn_801E53E0(char *self)
{
    float matrix[12];
    float axis1[3];
    float axis2[3];
    NameTable names;
    char buf[64];
    float out1[3];
    float out2[3];
    float out3[3];
    float val;
    void *sub;

    PSMTXIdentity(matrix);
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
        val = lbl_8055BED4;
    }
    fn_800ED08C(out1, axis1, axis2, matrix, 1);
    sub = (char *)matrix + 0xe8;
    fn_8012381C(out2, out1);
    fn_8012381C(out3, (char *)matrix + 0x3c);
    if (*(int *)(self + 0x68) == 3 && *(void **)self != 0) {
        if (*(void **)sub == 0) {
            *(int *)sub = *((unsigned char *)sub + 0x100);
        }
    }
    fn_8012381C(out1, self + 0x74);
    fn_8012381C(out2, self + 0x88);
    fn_8012381C(out3, self + 0xa0);
    return 1;
}
