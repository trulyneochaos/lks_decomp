// lyt_picture.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 6 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80389808.c
#pragma push

#pragma pop

// --- auto/text_803899B0.c
#pragma push
extern void MEMFreeToAllocator(void *a, void *b);
extern void Free__Q44nw4r3lyt6detail11TexCoordAryFv(void *p);
extern void __destroy_arr(void *p, void *dtor, int a, int b);
extern void dtor_80388700(void *p, int flag);
extern void __dl__FPv(void *p);
extern int lbl_804B1970[];
extern int mspAllocator__Q34nw4r3lyt6Layout[];
extern void dtor_8004B298(void);
#pragma cplusplus on
class Base803899B0 {
public:
    virtual void s08(int);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
extern void fn_803885C8(void *);
extern void __construct_array(void *p, void *ctor, void *dtor, int a, int b);
extern void fn_80166378(void);
extern void __ct__Q44nw4r3lyt6detail11TexCoordAryFv(void *);
extern void fn_80382734(void *, int);
extern void fn_80382A3C(void *, void *);
extern void *MEMAllocFromAllocator(void *, int);
extern void fn_803852AC(void *, void *, void *);
}
extern "C" void *fn_80389808(char *self, char *res, int *blk)
{
    unsigned char n;
    char *p;
    char *obj;

    fn_803885C8(self);
    *(int **)self = lbl_804B1970;
    __construct_array(self + 0xd8, (void *)fn_80166378, (void *)dtor_8004B298, 4, 4);
    __ct__Q44nw4r3lyt6detail11TexCoordAryFv(self + 0xe8);
    n = res[0x5e];
    if (n > 8)
        n = 8;
    if (n != 0)
        fn_80382734(self + 0xe8, n);
    *(int *)(self + 0xd8) = *(int *)(res + 0x4c);
    *(int *)(self + 0xdc) = *(int *)(res + 0x50);
    *(int *)(self + 0xe0) = *(int *)(res + 0x54);
    *(int *)(self + 0xe4) = *(int *)(res + 0x58);
    if (n != 0 && *(unsigned char *)(self + 0xe8) != 0)
        fn_80382A3C(self + 0xe8, res + 0x60);
    p = (char *)blk[2] + blk[3 + *(unsigned short *)(res + 0x5c)];
    obj = (char *)MEMAllocFromAllocator(*(void **)&mspAllocator__Q34nw4r3lyt6Layout, 0x5c);
    if (obj != 0)
        fn_803852AC(obj, p, blk);
    *(char **)(self + 0x28) = obj;
    return self;
}

extern "C" void *fn_803899B0(void *self, int flag)
{
    if (self != 0) {
        int *p = *(int **)((char *)self + 0x28);
        *(int **)self = lbl_804B1970;
        if (p != 0) {
            if (*(unsigned char *)((char *)p + 0x59) == 0) {
                if (p != 0) {
                    ((Base803899B0 *)p)->s08(-1);
                }
                MEMFreeToAllocator(*(void **)&mspAllocator__Q34nw4r3lyt6Layout, p);
                *(int **)((char *)self + 0x28) = 0;
            }
        }
        Free__Q44nw4r3lyt6detail11TexCoordAryFv((char *)self + 0xe8);
        __destroy_arr((char *)self + 0xd8, dtor_8004B298, 4, 4);
        dtor_80388700(self, 0);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma pop

// --- auto/text_80389A88.c
#pragma push
#pragma cplusplus on
extern "C" char lbl_8049323C[];
extern "C" char lbl_804A26B4[];
extern "C" char lbl_804A2681[];
extern "C" char lbl_804B1AB8[];
extern "C" char lbl_804B1A84[];
extern "C" float lbl_8055EDB0;
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" void fn_80386CD0(char *, int);
extern "C" void fn_80386DF4(char *, int);
extern "C" void fn_80388504(void *, char *, int);
extern "C" char *GetTexMapAry__Q34nw4r3lyt8MaterialFv(char *);
extern "C" char *GetTexCoordGenAry__Q34nw4r3lyt8MaterialFv(char *);
extern "C" void SetSize__Q44nw4r3lyt6detail11TexCoordAryFUc(void *, unsigned char);
extern "C" void fn_80389A88(char *self, char *src)
{
    char *mat;
    unsigned int idx;

    mat = *(char **)(self + 0x28);
    idx = *(unsigned int *)(mat + 0x3c) >> 28;
    if (idx >= (*(unsigned int *)(mat + 0x38) >> 28)) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8049323C, 0x9d, lbl_8049323C + 0x78,
                                     idx, *(unsigned int *)(mat + 0x38) >> 28);
    } else {
        fn_80386CD0(mat, idx + 1);
        mat = *(char **)(self + 0x28);
        if (idx >= (*(unsigned int *)(mat + 0x3c) >> 28)) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A26B4, 0x88, lbl_804A2681);
        }
        memcpy(GetTexMapAry__Q34nw4r3lyt8MaterialFv(mat) + idx * 0x1c, src, 0x1c);
        fn_80386DF4(*(char **)(self + 0x28), *(unsigned int *)(*(char **)(self + 0x28) + 0x3c) >> 28);
        {
            unsigned char tmp[4];
            tmp[0] = 1;
            tmp[1] = 4;
            tmp[2] = 0x3c;
            tmp[3] = 0;
            mat = *(char **)(self + 0x28);
            if (idx >= ((*(unsigned int *)(mat + 0x3c) >> 20) & 0xf)) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804B1AB8, 0xae, lbl_804B1A84);
            }
            memcpy(GetTexCoordGenAry__Q34nw4r3lyt8MaterialFv(mat) + idx * 4, tmp, 4);
            SetSize__Q44nw4r3lyt6detail11TexCoordAryFUc(self + 0xe8,
                                                       *(unsigned int *)(*(char **)(self + 0x28) + 0x3c) >> 28);
        }
    }
    {
        float zero = lbl_8055EDB0;
        int v = (*(float *)(self + 0x4c) == zero && *(float *)(self + 0x50) == zero);
        if (v && (*(unsigned int *)(*(char **)(self + 0x28) + 0x3c) >> 28) == 1) {
            float r[2];
            fn_80388504(r, *(char **)(self + 0x28), 0);
            *(float *)(self + 0x4c) = r[0];
            *(float *)(self + 0x50) = r[1];
        }
    }
}

#pragma pop
#pragma cplusplus reset

// --- auto/text_80389A88.c
#pragma push

#pragma pop

// --- auto/text_80389CC4.c
#pragma push
void fn_80382974(void *);
void fn_80389CC4(char *p) { fn_80382974(p + 0xe8); }
#pragma pop

// --- auto/text_80389CCC.c
#pragma push
extern char lbl_8049323C[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80389CCC(unsigned char *out, unsigned char *self, unsigned int index)
{
    unsigned char a, b, c, d;
    volatile unsigned char *entry;
    if (index >= 4) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049323C, 0xd8, lbl_8049323C + 0xe2);
    }
    entry = self + index * 4;
    a = entry[0xd8];
    b = entry[0xd9];
    c = entry[0xda];
    d = entry[0xdb];
    out[0] = a;
    out[1] = b;
    out[2] = c;
    out[3] = d;
}
#pragma pop

// --- auto/text_80389D54.c
#pragma push
extern char lbl_8049323C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80389D54(unsigned char *self, unsigned int idx, const unsigned char *src) {
    unsigned char *slot;
    if (idx >= 4) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049323C, 0xe3, lbl_8049323C + 0xe2);
    }
    slot = self + idx * 4;
    slot[0xd8] = src[0];
    slot[0xd9] = src[1];
    slot[0xda] = src[2];
    slot[0xdb] = src[3];
}
#pragma pop
