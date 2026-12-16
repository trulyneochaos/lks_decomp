// snd_Sound3DEngine.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 3 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80288CA0.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047CBE0[];
extern char lbl_804A99B4[];
extern char lbl_804A9990[];
extern char lbl_804A99E4[];
extern char lbl_804A99C0[];
extern float lbl_8055D0BC;
extern void fn_80287FCC(void *mgr, void *listener, void *param, float *volume, int *priority);
extern void fn_8028818C(void *a, void *mtx, void *p3, void *src, void *dst1, void *dst2);
extern void fn_802882F0(void *manager, void *a, void *p3, int p4, float *out);
#pragma pop

// --- auto/text_80288EC0.c
#pragma push

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047CBE0[];

typedef struct Sound3DParam {
    char pad[0x18];
    unsigned int field_0x18;
    unsigned char decayCurve;
    unsigned char decayRatio;
    unsigned char field_0x1E;
} Sound3DParam;

#pragma pop

// --- auto/text_80288FC4.c
#pragma push

#pragma pop

#pragma use_lmw_stmw on
void fn_80288EC0(char *self, void *manager, Sound3DParam *param, unsigned int unused, int *ambientParam)
{
    unsigned int flags;

    if (manager == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CBE0, 0x8b, lbl_8047CBE0 + 0x16);
    }
    if (param == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CBE0, 0x8c, lbl_8047CBE0 + 0x45);
    }
    if (ambientParam == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CBE0, 0x8d, lbl_8047CBE0 + 0x72);
    }

    flags = 0x1f;
    if (param->field_0x18 & 0x1) {
        flags = 0x1e;
    }
    if (param->field_0x18 & 0x2) {
        flags &= 0xfffffffe;
    }
    if (param->field_0x18 & 0x4) {
        flags &= 0xfffffffd;
    }
    if (param->field_0x18 & 0x8) {
        flags &= 0xfffffffb;
    }
    if (param->field_0x1E == 0) {
        flags &= 0xfffffff7;
    }

    (*(void (**)(char *, void *, Sound3DParam *, unsigned int, unsigned int, int *))(*(char **)self + 0x18))(
        self, manager, param, unused, flags, ambientParam);
}
