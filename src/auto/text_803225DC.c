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
    if (((r & 0xFF000000) == 0x80000000) || ((r & 0xFF800000) == 0x7F000000)) {
        ok1 = 0;
    }
    if (ok1 == 0) return;
    if ((r & 0xF8000000) == 0x70000000) {
        ok2 = 0;
    }
    if (ok2 == 0) return;
    if ((r & 0xF0000000) == 0x40000000) {
        ok3 = 0;
    }
    if (ok3 == 0) return;
    if ((r & 0xFF800000) == 0x3F000000) {
        ok4 = 0;
    }
    if (ok4 == 0) return;
    if ((r & 0xF8000000) == 0x30000000) {
        ok5 = 0;
    }
    if (ok5 == 0) return;
    if ((r & 0xFFFFC000) == 0x20000000) {
        ok6 = 0;
    }
    if (ok6 == 0) return;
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
