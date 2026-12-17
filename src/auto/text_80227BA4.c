// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3_80227BA4;
typedef struct { float m[3][4]; } Mtx34_80227BA4;

extern void *fn_80059AB4(void);
extern void *fn_80064F98(void *p);
extern void GetLightSet__Q34nw4r3g3d12LightSettingFi(void *out, void *lightSetting, int idx);
extern void *fn_8032CD68(void *p, int idx);
extern void *fn_8032D1E4(void *p, int idx);
extern void *fn_8032DEE4(void *p, int idx);
extern int fn_80316200(void *p, int v);
extern int fn_80316114(void *p, unsigned int idx, int v);
extern void *fn_8032D5A0(void *p, unsigned int idx);
extern void fn_803D4D30(void);
extern void PSMTXIdentity(float *m);
extern void PSMTXMultVec(float *mtx, float *src, float *dst);
extern void PSVECMag(float *v);
extern void PSVECNormalize(float *src, float *dst);
extern void PSVECCrossProduct(float *a, float *b, float *c);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(float *m, float x, float y, float z);
extern void InitLightPos__Q34nw4r3g3d8LightObjFfff(void *self, float x, float y, float z);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);

extern char lbl_804A5611[];
extern char lbl_804A55F7[];
extern char lbl_804A55EB[];
extern char lbl_804A56BA[];
extern char lbl_804A567E[];
extern char lbl_804A5669[];
extern char lbl_804A5626[];
extern char lbl_804A72CC[];
extern char lbl_804A72E8[];
extern char lbl_804A56DB[];
extern char lbl_80556180[4];
extern char lbl_80556184[4];

extern float lbl_8055C700;
extern float lbl_8055C708;
extern float lbl_8055C7FC;
extern float lbl_8055C800;
extern float lbl_8055C710;

typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    float m[3][4];
} Mtx34;

#pragma use_lmw_stmw on
void fn_80227BA4(Vec *pos, char *self, int *lightSet)
{
    char *scene;
    char *res;
    char *lightObj;
    char *p;
    int i;
    int j;
    float dot;
    float ang;
    float f1;
    float f2;
    Vec dir1;
    Vec dir2;
    Vec tmp;
    Vec tmp2;
    Mtx34 mtx;
    Mtx34 mtx2;
    const char *n1;
    const char *n2;
    const char *n3;
    char *ls;
    int idx;
    int lightNo;
    Vec v;

    (void)lightSet;
    scene = (char *)fn_80059AB4() + 0x1fbc;
    res = (char *)(*(int *)(scene + 4) + 0x2878);
    lightObj = *(char **)(res + 4);
    fn_80064F98(scene);
    p = (char *)fn_80064F98(scene);
    idx = *(int *)(p + 0x20);
    n1 = lbl_804A5611;
    n2 = lbl_804A55F7;
    n3 = lbl_804A55EB;
    (void)n1;
    (void)n2;
    (void)n3;
    (void)lightObj;
    (void)res;
    (void)tmp;
    (void)tmp2;
    (void)mtx;
    (void)mtx2;
    (void)dir1;
    (void)dir2;
    (void)v;
    (void)dot;
    (void)ang;
    (void)f1;
    (void)f2;
    (void)idx;
    (void)lightNo;
    (void)ls;
    for (j = 0; j < 2; j++) {
        GetLightSet__Q34nw4r3g3d12LightSettingFi(&ls, res, j);
        ls = (char *)fn_8032CD68(&p, j);
        ls = (char *)fn_8032D1E4(&p, j);
        PSMTXIdentity(mtx.m[0]);
        (void)ls;
        (void)res;
        (void)lightObj;
        (void)n1;
        (void)n2;
        (void)n3;
        (void)idx;
        (void)mtx;
        (void)mtx2;
        (void)dir1;
        (void)dir2;
        (void)tmp;
        (void)tmp2;
        (void)v;
        (void)dot;
        (void)ang;
        (void)f1;
        (void)f2;
        (void)pos;
        (void)self;
        (void)j;
    }
}
