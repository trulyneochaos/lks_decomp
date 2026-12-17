// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3_80227BA4;
typedef struct { float m[3][4]; } Mtx34_80227BA4;

extern void *fn_80059AB4(void);
extern void *fn_80064F98(void *p) __attribute__((const));
extern void GetLightSet__Q34nw4r3g3d12LightSettingFi(void *out, void *lightSetting, int idx);
extern void *fn_8032CD68(void *p, int idx);
extern void *fn_8032D1E4(void *p, int idx);
extern void *fn_8032DEE4(void *p, int idx);
extern int fn_80316200(void *p, int v);
extern int fn_80316114(void *p, unsigned int idx, int v);
extern void *fn_8032D5A0(void *p, unsigned int idx);
extern float fn_803D4D30(void *a, float f);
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
    float m[3][4];
} Mtx34;

typedef Vec3_80227BA4 Vec;

#pragma use_lmw_stmw on
void fn_80227BA4(Vec3_80227BA4 *pos, char *self, int *lightSet)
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
    Vec dir1;
    Vec dir2;
    Vec tmp;
    Vec tmp2;
    float mtx[12];
    Vec v;
    Vec v2;
    Vec v3;
    float dot;
    float ang;
    int lightNo;
    const char *n1;
    const char *n2;
    const char *n3;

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
        GetLightSet__Q34nw4r3g3d12LightSettingFi(&ls, (char *)idx, j);
        ls = (char *)fn_8032CD68(&p, j);
        resAnm = (char *)fn_8032D1E4(&p, j);
        PSMTXIdentity(mtx);
        if (resAnm == 0) {
            Panic__Q24nw4r2dbFPCciPCce(n1, 0x27, n2, n3, lbl_80556184);
        }
        if (resAnm == 0) {
            Panic__Q24nw4r2dbFPCciPCce(n1, 0x27, n2, n3, lbl_80556184);
        }
        if (*(unsigned short *)(resAnm + 0x3c) == 0xffff) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A5669, 0x72, lbl_804A5626);
        }
        if (resAnm == 0) {
            Panic__Q24nw4r2dbFPCciPCce(n1, 0x27, n2, n3, lbl_80556184);
        }
        lightObj2 = (char *)fn_8032DEE4(&p, *(unsigned short *)(resAnm + 0x3c));
        v.x = *(float *)(lightObj2 + 0x24);
        v.y = *(float *)(lightObj2 + 0x28);
        v.z = *(float *)(lightObj2 + 0x2c);
        v2.x = *(float *)(lightObj2 + 0x34);
        v2.y = *(float *)(lightObj2 + 0x38);
        v2.z = *(float *)(lightObj2 + 0x3c);
        dir1.x = v.x - v2.x;
        dir1.y = v.y - v2.y;
        dir1.z = v.z - v2.z;
        dir2.x = base.x;
        dir2.y = base.y;
        dir2.z = base.z;
        if (PSVECMag(&dir1) == lbl_8055C700 || PSVECMag(&dir2) == lbl_8055C700) {
            continue;
        }
        PSVECNormalize(&dir1, &dir1);
        PSVECNormalize(&dir2, &dir2);
        dot = dir1.x * dir2.x + dir1.y * dir2.y + dir1.z * dir2.z;
        if (dot > lbl_8055C7FC) {
            ang = lbl_8055C710;
        } else if (dot < lbl_8055C800) {
            ang = lbl_8055C708;
        } else {
            ang = fn_803D4D30(&tmp, dot);
        }
        PSVECCrossProduct(&dir1, &dir2, &tmp);
        if (tmp.z < 0.0f) {
            ang = -ang;
        }
        MTX34RotXYZFIdx__Q34nw4r4mathFPQ34nw4r4math5MTX34fff(mtx, lbl_8055C700, lbl_8055C710 * ang, lbl_8055C700);
        resAnm = (char *)fn_8032D1E4(&p, j);
        if (resAnm == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A72E8, 0x25, lbl_804A72CC, lbl_804A56DB, lbl_80556180);
        }
        fn_80316200(&ls, *(int *)(resAnm + 0xc));
        fn_80316114(&ls, 3, -1);
        fn_80316114(&ls, 4, -1);
        fn_80316114(&ls, 5, -1);
        fn_80316114(&ls, 6, -1);
        fn_80316114(&ls, 7, -1);
        for (i = 0; i < 3; i++) {
            if (ls == 0) {
                Panic__Q24nw4r2dbFPCciPCce(n1, 0x27, n2, n3, lbl_80556184);
            }
            if ((unsigned int)i > (unsigned int)(*(unsigned char *)(ls + 0x1a) - 1)) {
                if (ls == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(n1, 0x27, n2, n3, lbl_80556184);
                }
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A56BA, 0x71, lbl_804A567E, i, *(unsigned char *)(ls + 0x1a) - 1);
            }
            if (ls == 0) {
                Panic__Q24nw4r2dbFPCciPCce(n1, 0x27, n2, n3, lbl_80556184);
            }
            if (*(unsigned short *)(ls + 0x3c + i * 2) == 0xffff) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A5669, 0x72, lbl_804A5626);
            }
            if (ls == 0) {
                Panic__Q24nw4r2dbFPCciPCce(n1, 0x27, n2, n3, lbl_80556184);
            }
            lightNo = *(unsigned short *)(ls + 0x3c + i * 2);
            lightObj2 = (char *)fn_8032D5A0(&p, lightNo);
            fn_80316114(&ls, i, lightNo);
            v3.x = *(float *)(lightObj2 + 0x24);
            v3.y = *(float *)(lightObj2 + 0x28);
            v3.z = *(float *)(lightObj2 + 0x2c);
            v2.x = *(float *)(lightObj2 + 0x34);
            v2.y = *(float *)(lightObj2 + 0x38);
            v2.z = *(float *)(lightObj2 + 0x3c);
            tmp2.x = v3.x - v2.x;
            tmp2.y = v3.y - v2.y;
            tmp2.z = v3.z - v2.z;
            PSMTXMultVec(mtx, &tmp2, &tmp2);
            fn_80315410(lightObj + lightNo * 0x44, (unsigned char *)&base);
            (void)pos;
            (void)self;
        }
    }
}
