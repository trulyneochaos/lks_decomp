// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048C9C8[];
extern char lbl_804E5240[];
extern char lbl_804E2814[];
extern char lbl_8048C950[];
extern float lbl_8055E4A4;
extern float lbl_8055E4A8;
extern float lbl_8055E4AC;
extern float lbl_8055E4B0;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int PSMTXInverse(float *src, float *dst);
extern void PSMTXConcat(const float *a, const float *b, float *out);
extern void PSMTXCopy(const float *src, float *dst);
extern void PSVECNormalize(float *in, float *out);
extern void PSVECCrossProduct(const float *a, const float *b, float *out);
extern void GetLightDir__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3(char *self, float *out);
extern void GetLightPos__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3(char *self, float *out);
extern void mtx34_rotate_vec3(float *out, const float *mtx, const float *v);

static inline void CheckValidLight(void *p)
{
    unsigned int r = (unsigned int)p;
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;
    if ((r & 0xFF000000) == 0x80000000 || (r & 0xFF800000) == 0x7F000000) {
        ok1 = 0;
    }
    if (ok1 && (r & 0xF8000000) == 0x70000000) {
        ok2 = 0;
    }
    if (ok2 && (r & 0xF0000000) == 0x40000000) {
        ok3 = 0;
    }
    if (ok3 && (r & 0xFF800000) == 0x3F000000) {
        ok4 = 0;
    }
    if (ok4 && (r & 0xF8000000) == 0x30000000) {
        ok5 = 0;
    }
    if (ok5 && (r & 0xFFFFC000) == 0x20000000) {
        ok6 = 0;
    }
    if (ok6) return;
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x33, lbl_8048C9C8 + 0xe, p);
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

void fn_803225DC(float *mtx, int idx, int dir)
{
    float v[3];
    float a[3];
    float b[3];
    float c[3];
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

    sidx = (short)dir;
    if (sidx < 0 || sidx >= 0x80) {
        PSMTXCopy((float *)(lbl_804E5240 + *(unsigned short *)(lbl_804E5240 + 2) * 0x30 + 0x1434), mtx);
        return;
    }
    obj = (float *)(lbl_804E2814 + sidx * 0x44 + 0x2c);
    if (!(*(unsigned int *)obj & 2)) {
        PSMTXCopy((float *)(lbl_804E5240 + *(unsigned short *)(lbl_804E5240 + 2) * 0x30 + 0x1434), mtx);
        return;
    }
    GetLightDir__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3((char *)obj, v);
    inv = fn_803262D4();
    if (*(unsigned int *)obj & 3) {
        if (v[0] == 0.0f && v[1] == 0.0f && v[2] == 0.0f) {
            GetLightPos__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3((char *)obj, v);
            mtx34_rotate_vec3(v, inv, v);
            v[0] = -v[0];
            v[1] = -v[1];
            v[2] = -v[2];
            if (v[0] == 0.0f && v[1] == 0.0f && v[2] == 0.0f)
                v[1] = -1.0f;
        } else {
            mtx34_rotate_vec3(v, inv, v);
            PSVECNormalize(v, v);
            if (v[0] < 0.01f && v[0] > -0.01f && v[2] < 0.01f && v[2] > -0.01f) {
                a[0] = 0.0f;
                a[1] = (v[1] < 0.0f) ? 0.0f : -1.0f;
                a[2] = 0.0f;
            } else {
                a[0] = -1.0f;
                a[1] = 0.0f;
                a[2] = 0.0f;
            }
            PSVECCrossProduct(v, a, b);
            PSVECNormalize(b, b);
            PSVECCrossProduct(b, v, c);
            mtx[0] = b[0];
            mtx[1] = b[1];
            mtx[2] = b[2];
            mtx[4] = c[0];
            mtx[5] = c[1];
            mtx[6] = c[2];
            mtx[8] = -v[0];
            mtx[9] = -v[1];
            mtx[10] = -v[2];
        }
        PSMTXConcat(mtx, mtx, mtx);
        mtx[8] = 0.0f;
        mtx[7] = 0.0f;
        mtx[3] = 0.0f;
        PSMTXConcat((float *)lbl_8048C950, mtx, mtx);
    } else {
        PSMTXCopy((float *)(lbl_804E5240 + *(unsigned short *)(lbl_804E5240 + 2) * 0x30 + 0x1434), mtx);
    }
}
