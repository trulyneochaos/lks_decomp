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
extern "C" void *fn_803899B0(void *self, int flag)
{
    if (self != 0) {
        int *p = *(int **)((char *)self + 0x28);
        *(int **)self = lbl_804B1970;
        if (p != 0) {
            if (*(unsigned char *)((char *)p + 0x59) == 0) {
                ((Base803899B0 *)p)->s08(-1);
                MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, p);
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
void fn_80389D54(char *self, unsigned int idx, unsigned char *src) {
    char *d;
    unsigned char a, b, c, e;
    if (idx >= 4) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049323C, 0xe3, lbl_8049323C + 0xe2);
    }
    d = self + idx * 4;
    a = src[0];
    b = src[1];
    d[0xd8] = a;
    c = src[2];
    d[0xd9] = b;
    e = src[3];
    d[0xda] = c;
    d[0xdb] = e;
}
#pragma pop
