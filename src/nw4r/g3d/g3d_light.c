// Merged from 12 source pieces in address order.

// --- src/nw4r/g3d/g3d_light.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Invalidate__Q34nw4r3g3d8G3DStateFUl(int);
extern void fn_802F375C(void *, unsigned int);

void fn_803153F4(void);

void fn_803153FC(int *p)
{
    p[0] = 0;
    fn_802F375C(p + 1, 0x40);
}

#pragma pop

// --- src/nw4r/g3d/g3d_light_80315410.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void GXInitLightColor(char *, const unsigned char *);
void fn_80315410(char *self, const unsigned char *color)
{
    unsigned char copy[4];

    copy[0] = color[0];
    copy[1] = color[1];
    copy[2] = color[2];
    copy[3] = color[3];
    GXInitLightColor(self + 4, copy);
}
#pragma pop

// --- src/nw4r/g3d/g3d_light_80315458.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void GXInitLightPos(void *, float, float, float);
// nw4r::g3d::LightObj::InitLightPos(float, float, float)
void InitLightPos__Q34nw4r3g3d8LightObjFfff(unsigned int *work)
{
    ((void (*)(void *))GXInitLightPos)(work + 1);
    *work &= ~2U;
}
#pragma pop

// --- src/nw4r/g3d/g3d_light_80315494.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitLightDir(void *, float, float, float);
// nw4r::g3d::LightObj::InitLightDir(float, float, float)
void InitLightDir__Q34nw4r3g3d8LightObjFfff(unsigned char* p)
{
    ((void (*)(void *))GXInitLightDir)(p + 4);
    *(unsigned int*)p = (*(unsigned int*)p & ~2) | 1;
}
#pragma pop

// --- src/nw4r/g3d/g3d_light_803154D4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitLightSpot(void*);
// nw4r::g3d::LightObj::InitLightSpot(float, _GXSpotFn)
void InitLightSpot__Q34nw4r3g3d8LightObjFf9_GXSpotFn(unsigned char* p)
{
    GXInitLightSpot(p + 4);
    *(unsigned int*)p = (*(unsigned int*)p & ~2) | 1;
}
#pragma pop

// --- src/nw4r/g3d/g3d_light_80315514.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitLightAttnA(void*);
// nw4r::g3d::LightObj::InitLightAttnA(float, float, float)
void InitLightAttnA__Q34nw4r3g3d8LightObjFfff(unsigned char* p)
{
    GXInitLightAttnA(p + 4);
    *(unsigned int*)p = (*(unsigned int*)p & ~2) | 1;
}
#pragma pop

// --- src/nw4r/g3d/g3d_light_80315554.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitLightDistAttn(void*);
// nw4r::g3d::LightObj::InitLightDistAttn(float, float, _GXDistAttnFn)
void InitLightDistAttn__Q34nw4r3g3d8LightObjFff13_GXDistAttnFn(unsigned char* p)
{
    GXInitLightDistAttn(p + 4);
    *(unsigned int*)p = (*(unsigned int*)p & ~2) | 1;
}
#pragma pop

// --- src/nw4r/g3d/g3d_light_80315594.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitLightAttnK(void*);
// nw4r::g3d::LightObj::InitLightAttnK(float, float, float)
void InitLightAttnK__Q34nw4r3g3d8LightObjFfff(unsigned char* p)
{
    GXInitLightAttnK(p + 4);
    *(unsigned int*)p = (*(unsigned int*)p & ~2) | 1;
}
#pragma pop

// --- src/nw4r/g3d/g3d_light_803155D4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void GXInitLightDir(void *, float, float, float);
// nw4r::g3d::LightObj::InitSpecularDir(float, float, float)
void InitSpecularDir__Q34nw4r3g3d8LightObjFfff(unsigned int* p) {
    ((void (*)(void *))GXInitLightDir)(p + 1);
    *p = (*p & 0xfffffffe) | 10;
}
#pragma pop

// --- src/nw4r/g3d/g3d_light_80315614.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitLightAttn(void* p, float a, float b, float c, float d, float e, float f);
extern const float lbl_8055E458;
extern const float lbl_8055E45C;
extern const float lbl_8055E460;
void fn_80315614(unsigned int* p, float x) {
    GXInitLightAttn(p + 1, lbl_8055E458, lbl_8055E458, lbl_8055E45C, x * lbl_8055E460, lbl_8055E458, lbl_8055E45C - x * lbl_8055E460);
    *p = (*p & 0xfffffffe) | 2;
}
#pragma pop

// --- src/nw4r/g3d/g3d_light_80315674.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXGetLightPos(void *src, float *a, float *b, float *c);
// nw4r::g3d::LightObj::GetLightPos(nw4r::math::VEC3*) const
void GetLightPos__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3(unsigned char* arg0, float* arg1) {
    if (arg1 == 0) {
        return;
    }
    GXGetLightPos(arg0 + 4, arg1, arg1 + 1, arg1 + 2);
}

extern void GXGetLightDir(void *src, float *a, float *b, float *c);
// nw4r::g3d::LightObj::GetLightDir(nw4r::math::VEC3*) const
void GetLightDir__Q34nw4r3g3d8LightObjCFPQ34nw4r4math4VEC3(unsigned char* arg0, float* arg1) {
    if (arg1 == 0) {
        return;
    }
    GXGetLightDir(arg0 + 4, arg1, arg1 + 1, arg1 + 2);
}

#pragma pop

// --- src/nw4r/g3d/g3d_light_803156AC.c
#pragma push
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
#pragma pop

// --- auto/text_80315E6C.c
#pragma push
extern char lbl_8048BAC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, int msg);
extern void mtx34_rotate_vec3(void *dst, const void *mtx, const void *src);
extern void GXGetLightDir(void *light, float *px, float *py, float *pz);
extern void GXGetLightPos(void *light, float *px, float *py, float *pz);
extern void GXInitLightDir(void *light, float x, float y, float z);
extern void GXInitLightPos(void *light, float x, float y, float z);
extern void GXInitSpecularDir(void *light, float x, float y, float z);
extern void PSMTXMultVec(const void *mtx, const void *src, void *dst);
extern char lbl_8048BAC0[];

static void rot_vec3(float *dst, const void *mtx, const float *src)
{
    mtx34_rotate_vec3(dst, mtx, src);
}

// nw4r::g3d::LightSetting::ApplyViewMtx(const nw4r::math::MTX34&, unsigned long)
void ApplyViewMtx__Q34nw4r3g3d12LightSettingFRCQ34nw4r4math5MTX34Ul(char *self, const void *mtx, unsigned long count)
{
    unsigned short num;
    unsigned int i;
    float v[3];
    float tmp[3];
    char *light;

    num = *(unsigned short *)self;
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
#pragma pop
