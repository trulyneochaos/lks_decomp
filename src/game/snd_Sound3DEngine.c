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

extern float lbl_8055D0C0;

typedef struct Sound3DParamOut {
    float field_0;
    float field_4;
    float field_8;
    float field_c;
    float field_0x10;
    float field_0x14;
    float field_0x18;
    float field_0x1c;
    int field_0x20;
    float field_0x24;
    float field_0x28;
    float field_0x2c;
    float field_0x30;
    float field_0x34;
    float field_0x38;
    float field_0x3c;
    float field_0x40;
    float field_0x44;
    float field_0x48;
    float field_0x4c;
    float field_0x50;
    float field_0x54;
    float field_0x58;
    float field_0x5c;
    float field_0x60;
    float field_0x64;
} Sound3DParamOut;

#pragma pop

#pragma use_lmw_stmw on
void fn_80288CA0(char *self, char *manager, void *param, void *unused, char *out, int x, unsigned int flags, char *vol)
{
    void *node;
    void *it;

    if (manager == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CBE0, 0x31, lbl_8047CBE0 + 0x16);
    }
    if (param == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CBE0, 0x32, lbl_8047CBE0 + 0x45);
    }
    if (out == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CBE0, 0x33, lbl_8047CBE0 + 0x72);
    }
    if (flags & 1) {
        *(float *)vol = lbl_8055D0BC;
    }
    if (flags & 8) {
        *((int *)(out + 0x18)) = -*(int *)(manager + 0x1c);
    }
    if (*(unsigned int *)(manager + 0xc) != 1) {
        flags &= 0xffffffe9;
    }
    for (node = *(void **)((char *)manager + 0x10); node != (char *)manager + 0x10; node = *(void **)node) {
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A99B4, 0x242, lbl_804A9990);
        }
        if ((char *)node - 0x5c == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A99E4, 0x1bf, lbl_804A99C0);
        }
        if (flags & 9) {
            float v;
            int p;
            fn_80287FCC(manager, (char *)node - 0x5c, param, &v, &p);
            if (flags & 1) {
                float m = v;
                if (m < *(float *)vol) {
                    m = *(float *)vol;
                }
                *(float *)vol = m;
            }
            if (flags & 8) {
                int m = p;
                if (m < *(int *)(out + 0x18)) {
                    m = *(int *)(out + 0x18);
                }
                *(int *)(out + 0x18) = m;
            }
        }
        if (flags & 6) {
            float d1, d2;
            fn_8028818C(manager, (char *)node - 0x5c, param, self + 4, &d1, &d2);
            if (flags & 4) {
                *((float *)(out + 8)) = d1;
            }
            if (flags & 2) {
                *((float *)(out + 0xc)) = d2;
            }
        }
        if (flags & 0x10) {
            float a;
            fn_802882F0(manager, (char *)node - 0x5c, param, 0, &a);
            *((float *)(out + 4)) = a;
        }
    }
}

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
