// g3d_light.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 6 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803156AC.c
#pragma push

#pragma pop

// --- auto/text_80315E2C.c
#pragma push
extern void __dl__FPv(void *);
void *dtor_80315E2C(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern void fn_802F35B4(void *dst, void *src, unsigned int n);
int fn_80315E6C(char *a, char *b)
{
    unsigned int i;
    unsigned int j;
    unsigned short *na = (unsigned short *)a;
    unsigned short *nb = (unsigned short *)b;
    char *la, *lb;
    char *sa, *sb;

    if (na[0] < nb[0]) {
        if (na[1] < nb[1]) {
            return 0;
        }
    }
    sa = *(char **)(a + 4);
    sb = *(char **)(b + 4);
    la = *(char **)(a + 8);
    lb = *(char **)(b + 8);
    for (i = 0; i < nb[0]; i++) {
        unsigned long *p = (unsigned long *)(sb + i * 0x44);
        unsigned long *q = (unsigned long *)(sa + i * 0x44);
        if (*p & 0x4) {
            if (p != q) {
                *q = *p;
                fn_802F35B4((char *)q + 4, (char *)p + 4, 0x40);
            }
        } else {
            *q = (*q & ~0x4UL) | *p;
        }
        la[i * 4] = lb[i * 4];
        la[i * 4 + 1] = lb[i * 4 + 1];
        la[i * 4 + 2] = lb[i * 4 + 2];
        la[i * 4 + 3] = lb[i * 4 + 3];
    }
    for (j = 0; j < nb[1]; j++) {
        char *s = lb + j * 0xc;
        char *d = la + j * 0xc;
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        d[4] = s[4];
        d[5] = s[5];
        d[6] = s[6];
        d[7] = s[7];
        d[8] = s[8];
        d[9] = s[9];
        d[10] = s[10];
        d[11] = s[11];
    }
    return 1;
}

#pragma pop

typedef struct {
    unsigned short pad;
    unsigned short pad2;
    void *flags;
} TmpLightEntry;

// --- auto/text_80315E6C.c
#pragma push
#pragma use_lmw_stmw on
typedef struct {
    unsigned short numLightObj;
    unsigned short numLightSet;
    void *lightObj;
    void *lightSet;
} LightSetting;
extern char lbl_8048BAC0[];
extern void memcpy(void *dst, const void *src, unsigned long size);
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, int msg);
extern void mtx34_rotate_vec3(void *dst, const void *mtx, const void *src);
extern void GXGetLightDir(void *light, void *px, void *py, void *pz);
extern void GXGetLightPos(void *light, void *px, void *py, void *pz);
extern void GXInitLightDir(void *light, float x, float y, float z);
extern void GXInitLightPos(void *light, float x, float y, float z);
extern void GXInitSpecularDir(void *light, float x, float y, float z);
extern void PSMTXMultVec(const void *mtx, const void *src, void *dst);
extern char lbl_8048BAC0[];

static void rot_vec3(float *dst, const void *mtx, const float *src)
{
    mtx34_rotate_vec3(dst, mtx, src);
}

void ApplyViewMtx__Q34nw4r3g3d12LightSettingFRCQ34nw4r4math5MTX34Ul(char *self, const void *mtx, unsigned long count)
{
    unsigned short num;
    unsigned int i;
    float v[3];
    float tmp[3];
    char *light;

    num = count < *(unsigned short *)self ? count : *(unsigned short *)self;
    if (count > num) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048BAC0, 0x98, (int)(lbl_8048BAC0 + 0x248));
        num = *(unsigned short *)self;
    }
    for (i = 0; i < num; i++) {
        light = *(char **)(self + 4) + i * 0x44;
        if (*(unsigned long *)light & 0x4) {
            GXGetLightDir(light + 4, &v[0], &v[1], &v[2]);
            mtx34_rotate_vec3(&tmp[0], mtx, &v[0]);
            if (*(unsigned long *)light & 0x8) {
                GXInitSpecularDir(light + 4, tmp[0], tmp[1], tmp[2]);
            } else {
                GXGetLightPos(light + 4, &tmp[0], &tmp[1], &tmp[2]);
                PSMTXMultVec(mtx, &tmp[0], &tmp[0]);
                GXInitLightPos(light + 4, tmp[0], tmp[1], tmp[2]);
                GXInitLightDir(light + 4, v[0], v[1], v[2]);
            }
        }
    }
}
#pragma pop

// --- auto/text_80315FF4.c
#pragma push

#pragma pop

// --- auto/text_80316114.c
#pragma push
extern char lbl_8048BAC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, int msg);
int fn_80316114(int *self, unsigned int idx, int value)
{
    int ok;
    int field;

    ok = 0;
    if (self[0] != 0 && self[1] != 0) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048BAC0, 0x1dc, (int)(lbl_8048BAC0 + 0x166));
    }
    ok = 0;
    field = self[0];
    if (field != 0 && self[1] != 0) {
        ok = 1;
    }
    if (ok) {
        if (idx < 8) {
            if (value < 0) {
                *(signed char *)(self[1] + idx) = -1;
                return 1;
            }
            if (value < *(unsigned short *)field) {
                *(unsigned char *)(self[1] + idx) = value;
                return 1;
            }
        }
    }
    return 0;
}
#pragma pop

// --- auto/text_80316200.c
#pragma push
extern char lbl_8048BAC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, int msg);
#pragma opt_propagation off
int fn_80316200(int *self, int value)
{
    int ok;
    int field;

    ok = 0;
    if (self[0] != 0 && self[1] != 0) {
        ok = 1;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048BAC0, 0x1f2, (int)(lbl_8048BAC0 + 0x166));
    }
    ok = 0;
    field = self[0];
    if (field != 0 && self[1] != 0) {
        ok = 1;
    }
    if (ok != 0) {
        if (value < 0) {
            *(signed char *)(self[1] + 8) = -1;
            return 1;
        }
        if (value < *(unsigned short *)field) {
            *(unsigned char *)(self[1] + 8) = value;
            return 1;
        }
    }
    return 0;
}
