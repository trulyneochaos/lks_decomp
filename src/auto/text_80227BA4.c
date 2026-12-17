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
extern void PSMTXMultVec(float *mtx, Vec3_80227BA4 *src, Vec3_80227BA4 *dst);
extern float PSVECMag(Vec3_80227BA4 *v);
extern void PSVECNormalize(Vec3_80227BA4 *src, Vec3_80227BA4 *dst);
extern void PSVECCrossProduct(Vec3_80227BA4 *a, Vec3_80227BA4 *b, Vec3_80227BA4 *c);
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
extern const char lbl_80556180[4];
extern const char lbl_80556184[4];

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
    Vec base;
    char *scene;
    char *res;
    char *lightObj;
    char *p;
    int i;
    int j;
    char *ls;
    int idx;
    char *resAnm;
    char *lightObj2;
    float f1, f2;
    Vec dir1;
    Vec dir2;
    Vec tmp;
    Vec tmp2;
    float mtx[12];
    float mtx2[12];
    float v2[12];
    Vec v;
    float dot;
    float ang;
    char *n1;
    char *n2;
    char *n3;
    int lightNo;

    base = *(Vec *)lightSet;
    scene = (char *)fn_80059AB4() + 0x1fbc;
    res = (char *)(*(int *)(scene + 4) + 0x2878);
    lightObj = *(char **)(res + 4);
    fn_80064F98(scene);
    p = (char *)fn_80064F98(scene);
    idx = *(int *)(p + 0x20);
    n1 = lbl_804A5611;
    n2 = lbl_804A55F7;
    n3 = lbl_804A55EB;

    for (j = 0; j < 2; j++) {
        GetLightSet__Q34nw4r3g3d12LightSettingFi(&ls, res, j);
        ls = (char *)fn_8032CD68(&p, j);
        resAnm = (char *)fn_8032D1E4(&p, j);
        PSMTXIdentity(mtx);
        if (resAnm == 0) {
            Panic__Q24nw4r2dbFPCciPCce(n1, 0x27, n2, n3, lbl_80556180);
        }
        if (resAnm == 0) {
            Panic__Q24nw4r2dbFPCciPCce(n1, 0x27, n2, n3, lbl_80556180);
        }
        if (*(unsigned short *)(resAnm + 0x3c) == 0xffff) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A5669, 0x72, lbl_804A5626);
        }
        if (resAnm == 0) {
            Panic__Q24nw4r2dbFPCciPCce(n1, 0x27, n2, n3, lbl_80556180);
        }
        fn_8032DEE4(&p, *(unsigned short *)(resAnm + 0x3c));
        lightObj2 = (char *)fn_8032DEE4(&p, *(unsigned short *)(resAnm + 0x3c));
        v2[0] = *(float *)(lightObj2 + 0x24);
        v2[1] = *(float *)(lightObj2 + 0x28);
        v2[2] = *(float *)(lightObj2 + 0x2c);
        v2[3] = *(float *)(lightObj2 + 0x34);
        v2[4] = *(float *)(lightObj2 + 0x38);
        v2[5] = *(float *)(lightObj2 + 0x3c);
        (void)v2;
        (void)v;
        (void)tmp;
        (void)tmp2;
        (void)f1;
        (void)f2;
        (void)dot;
        (void)ang;
        (void)lightNo;
        (void)mtx2;
        (void)pos;
        (void)self;
        (void)base;
        for (i = 0; i < 3; i++) {
            (void)fn_8032D5A0(&p, *(unsigned short *)(ls + 0x3c));
            lightObj = (char *)fn_8032D5A0(&p, *(unsigned short *)(ls + 0x3c));
            fn_80316114(&p, i, *(unsigned short *)(ls + 0x3c));
            (void)lightObj;
            (void)resAnm;
            (void)i;
            (void)ls;
            (void)res;
            (void)lightObj2;
            (void)v2;
            (void)v;
            (void)tmp;
            (void)tmp2;
            (void)f1;
            (void)f2;
            (void)dot;
            (void)ang;
            (void)lightNo;
            (void)pos;
            (void)self;
            (void)base;
        }
    }
}
