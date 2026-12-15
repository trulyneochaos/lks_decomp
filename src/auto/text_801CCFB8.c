// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef union { struct { float x, y, z; }; float vec[3]; } Vec3_801CCFB8;
typedef struct { float m[3][4]; } Mtx_801CCFB8;

extern void fn_801813B0(void *, void *);
extern void fn_80181410(void *, void *);
extern void fn_80072390(void *);
extern void fn_80072780(void *);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(void *, float, float, float);
extern void PSMTXMultVec(void *, void *, void *);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);

extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern const char *const lbl_80555040;
extern const float lbl_8055BD10;
extern const float lbl_8055BD14;
extern char *lbl_80472DE8[4];

int fn_801CCFB8(char *self, int type)
{
    Vec3_801CCFB8 v;
    Vec3_801CCFB8 rot;
    Mtx_801CCFB8 mtx;
    char *src;
    char *table[4];
    char buf[0x18];
    float angle;
    float zero;

    if (type != 10) {
        OSReport("Illegal substitution from '%s' to '%s'");
        return 0;
    }
    fn_801813B0(self + 0x18, &v);
    if (*(int *)(self + 0x30) == 1) {
        angle = *(float *)(self + 0x34);
    } else {
        table[0] = lbl_80472DE8[0];
        table[1] = lbl_80472DE8[1];
        table[2] = lbl_80472DE8[2];
        table[3] = lbl_80472DE8[3];
        src = table[*(int *)(self + 0x30)];
        sprintf(buf, "Illegal substitution from '%s' to '%s'", src);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, void *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport("Illegal substitution from '%s' to '%s'", src);
        OSReport(lbl_80555040);
    }
    zero = lbl_8055BD10;
    angle = zero;
    rot.x = zero;
    rot.y = zero;
    rot.z = zero;
    fn_801813B0(self + 0x38, &mtx);
    fn_80072390(&rot);
    fn_80072780(&rot);
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(&mtx, rot.x * lbl_8055BD14, rot.y * lbl_8055BD14, rot.z * lbl_8055BD14);
    PSMTXMultVec(&mtx, &rot, &rot);
    fn_80181410(self, &rot);
    return 1;
}
