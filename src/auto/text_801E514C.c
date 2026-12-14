// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *fmt, ...);
extern void *lbl_80473358[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055BED4;
extern float lbl_8055BEF8;
extern void PSMTXIdentity(void *);
extern void fn_80123604(void *, void *);
extern void fn_80123300(void *, void *);
extern void MTX34RotAxisFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3f(void *, void *, float);
typedef struct { void *p[4]; } NameTable;
extern int sprintf(char *, const char *, ...);
int fn_801E514C(char *self)
{
    float matrix[12];
    char buf[64];
    float axis[3];
    void *names[4];
    float val;

    PSMTXIdentity(matrix);
    fn_80123604(axis, self + 0x60);
    if (*(int *)(self + 0x78) == 1) {
        val = *(float *)(self + 0x7C);
    } else {
        __builtin_memcpy(names, lbl_80473358, sizeof(names));
        sprintf(buf, lbl_8049D6D8, names[*(int *)(self + 0x78)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        val = lbl_8055BED4;
    }
    MTX34RotAxisFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3f(matrix, axis, lbl_8055BEF8 * val);
    fn_80123300(matrix, self);
    return 1;
}
