// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048C9C8[];
extern char lbl_804E5240[];
extern char lbl_804E2814[];
extern float lbl_8055E4A4, lbl_8055E4A8, lbl_8055E4AC, lbl_8055E4B0;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int PSMTXInverse(float *src, float *dst);
extern void PSMTXConcat(const float *a, const float *b, float *out);
extern void PSMTXCopy(const float *src, float *dst);
extern void PSVECNormalize(float *in, float *out);
extern void PSVECCrossProduct(const float *a, const float *b, float *out);
extern void C_VECHalfAngle(const float *a, const float *b, float *out);
extern void GetLightDir__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3(char *self, float *out);
extern void GetLightPos__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3(char *self, float *out);
extern void mtx34_rotate_vec3(float *out, const float *mtx, const float *v);

static inline void CheckValidLight(void *p)
{
    unsigned int r = (unsigned int)p;
    unsigned int t;
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;
    if ((r & 0xFF000000u) == 0x80000000u) goto ok1;
    if ((t = r & 0xFF800000u) == 0x7F000000u) goto ok1;
    ok1 = 0;
ok1:
    if (ok1 == 0) goto n1;
    if (((r & 0xF8000000u) + 0x70000000u) == 0) goto n1;
    ok2 = 0;
n1:
    if (ok2 == 0) goto n2;
    if (((r & 0xFE000000u) + 0x40000000u) == 0) goto n2;
    ok3 = 0;
n2:
    if (ok3 == 0) goto n3;
    if (((r & 0xFF000000u) + 0x3F000000u) == 0) goto n3;
    ok4 = 0;
n3:
    if (ok4 == 0) goto n4;
    if (((r & 0xF8000000u) + 0x30000000u) == 0) goto n4;
    ok5 = 0;
n4:
    if (ok5 == 0) goto n5;
    if (((r & 0xFFFFC000u) + 0x20000000u) == 0) goto n5;
    ok6 = 0;
n5:
    if (ok6 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0xc6, lbl_8048C9C8 + 0xe, p);
    return;
}

static inline char *GetLightObj(int idx)
{
    int ok = 0;
    if (idx < 0x20 && idx >= 0)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x65b, lbl_8048C9C8 + 0x3f);
    if (idx < 0x20 && idx >= 0)
        return lbl_804E5240 + idx * 0x30 + 0x34;
    return 0;
}

static inline float *fn_803262D4(void)
{
    if (!(*(unsigned short *)lbl_804E5240 & 1)) {
        if (PSMTXInverse((float *)(lbl_804E5240 + *(unsigned short *)(lbl_804E5240 + 2) * 0x30 + 0x34), (float *)(lbl_804E5240 + 4)) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x68c, lbl_8048C9C8 + 0x76);
        *(unsigned short *)lbl_804E5240 |= 1;
    }
    return (float *)(lbl_804E5240 + 4);
}

static inline float *GetLightObjDir(int idx)
{
    if (idx < 0 || idx >= 0x80)
        return 0;
    return (float *)(lbl_804E2814 + idx * 0x44 + 0x2c);
}

static inline float fn_fabsf(float x)
{
    return __builtin_fabsf(x);
}

void fn_80322DE4(float *mtx, int idx, int unused)
{
    float v0[3];
    float v2[3];
    float v1[3];
    float v3[3];
    float *obj;
    short sidx;
    float *inv;

    CheckValidLight(mtx);
    if (mtx == 0) {
        PSMTXCopy((float *)(lbl_804E5240 + *(unsigned short *)(lbl_804E5240 + 2) * 0x30 + 0x1434), mtx);
        return;
    }
    obj = (float *)GetLightObj(idx);
    inv = fn_803262D4();
    PSMTXConcat(obj, inv, mtx);
    mtx[8] = 0.0f;
    mtx[4] = 0.0f;
    mtx[3] = 0.0f;
    PSMTXConcat((float *)(lbl_804E5240 + *(unsigned short *)(lbl_804E5240 + 2) * 0x30 + 0x1434), mtx, mtx);

    sidx = (short)unused;
    obj = GetLightObjDir(sidx);
    if (obj == 0 || !(*(unsigned int *)obj & 1)) {
        PSMTXCopy((float *)(lbl_804E5240 + *(unsigned short *)(lbl_804E5240 + 2) * 0x30 + 0x1434), mtx);
        return;
    }
    GetLightDir__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3((char *)obj, v0);
    if (*(unsigned int *)obj & 3) {
        if (*(unsigned int *)obj & 2) {
            if (v0[0] == 0.0f && v0[1] == 0.0f && v0[2] == 0.0f) {
                GetLightPos__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3((char *)obj, v0);
                mtx34_rotate_vec3(v0, (float *)(lbl_804E5240 + 4), v0);
                v0[0] = -v0[0];
                v0[1] = -v0[1];
                v0[2] = -v0[2];
                if (v0[0] == 0.0f && v0[1] == 0.0f && v0[2] == 0.0f)
                    v0[1] = -1.0f;
            } else {
                mtx34_rotate_vec3(v0, (float *)(lbl_804E5240 + 4), v0);
                C_VECHalfAngle((float *)(lbl_804E5240 + 0x50), v0, v1);
                v0[0] = -v1[0];
                v0[1] = -v1[1];
                v0[2] = -v1[2];
                if (fn_fabsf(v0[0]) < 0.01f && fn_fabsf(v0[2]) < 0.01f) {
                    v2[0] = 0.0f;
                    v2[2] = 0.0f;
                    v2[1] = (v0[1] < 0.0f) ? 0.0f : -1.0f;
                }
            }
        } else {
            sidx = (short)idx;
            obj = GetLightObjDir(sidx);
            v1[0] = obj[4];
            v1[1] = obj[5];
            v1[2] = obj[6];
            v2[0] = -obj[8];
            v2[1] = -obj[9];
            v2[2] = -obj[10];
            C_VECHalfAngle((float *)(lbl_804E5240 + 0x50), v1, v3);
        }
    } else {
        obj = GetLightObjDir((short)idx);
        PSMTXCopy((float *)(lbl_804E5240 + *(unsigned short *)(lbl_804E5240 + 2) * 0x30 + 0x1434), mtx);
        return;
    }
    PSVECNormalize(v1, v1);
    PSVECCrossProduct((float *)(lbl_804E5240 + 0x50), v1, v2);
    PSVECNormalize(v2, v2);
    PSVECCrossProduct(v1, v2, v3);
    mtx[0] = v2[0];
    mtx[1] = v2[1];
    mtx[2] = v2[2];
    mtx[4] = v3[0];
    mtx[5] = v3[1];
    mtx[6] = v3[2];
    mtx[8] = v1[0];
    mtx[9] = v1[1];
    mtx[10] = v1[2];
    PSMTXConcat(mtx, (float *)(lbl_804E5240 + 4), mtx);
    mtx[11] = 0.0f;
    mtx[7] = 0.0f;
    mtx[3] = 0.0f;
    PSMTXConcat((float *)(lbl_804E5240 + *(unsigned short *)(lbl_804E5240 + 2) * 0x30 + 0x1434), mtx, mtx);
}
