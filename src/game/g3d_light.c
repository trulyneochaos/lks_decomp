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
extern void GXGetLightDir(void *light, void *px, void *py, void *pz);
extern void GXGetLightPos(void *light, void *px, void *py, void *pz);
extern void GXInitLightDir(void *light, float x, float y, float z);
extern void GXInitLightPos(void *light, float x, float y, float z);
extern void GXInitSpecularDir(void *light, float x, float y, float z);
extern void PSMTXMultVec(const void *mtx, const void *src, void *dst);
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
