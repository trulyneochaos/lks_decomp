// lyt_material.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 10 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803852AC.c
#pragma push

#pragma pop

// --- auto/text_803862C0.c
#pragma push
typedef struct Self803862C0 {
    void *vt;
    char pad04[0x24];
    char buf28[0x18];
    void *unk40;
} Self803862C0;

extern char __vt__Q34nw4r3lyt8Material[];
extern void *mspAllocator__Q34nw4r3lyt6Layout;
extern void MEMFreeToAllocator(void *, void *);
extern void __destroy_arr(void *, void *, int, int);
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void dtor_8004B298(void);
extern void __dl__FPv(void *);

#pragma cplusplus on
class Base803862C0 {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
};
#pragma cplusplus reset

#pragma cplusplus on
class Sub803862C0 {
public:
    Sub803862C0();
    virtual ~Sub803862C0();
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset

// --- auto/text_8038636C.c
#pragma push

#pragma pop

// --- auto/text_80386BC0.c
#pragma push
typedef struct {
    unsigned int a : 4;
    unsigned int b : 4;
    unsigned int c : 4;
    unsigned int pad0 : 2;
    unsigned int d : 3;
    unsigned int e : 1;
    unsigned int pad1 : 5;
    unsigned int f : 1;
    unsigned int g : 1;
    unsigned int h : 1;
    unsigned int i : 1;
    unsigned int pad2 : 5;
} Flags80386C74;

#pragma cplusplus on
void *fn_803862C0x(Self803862C0 *self, int deleting);
#pragma cplusplus reset

typedef void (*VtFunc803862C0)(void *);
void *__dt__Q34nw4r3lyt8MaterialFv(Self803862C0 *self, int deleting)
{
    if (self != 0) {
        *(char **)self = __vt__Q34nw4r3lyt8Material;
        (*(void (**)(void *))(*(char **)self + 0x18))(self);
        if (self->unk40 != 0) {
            MEMFreeToAllocator(mspAllocator__Q34nw4r3lyt6Layout, self->unk40);
            self->unk40 = 0;
        }
        __destroy_arr(self->buf28, (void *)dtor_8004B298, 4, 4);
        if ((char *)self + 4 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)self + 4, 0);
        }
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}


int GetTexMapAry__Q34nw4r3lyt8MaterialCFv(void* arg0) {
    return *(int*)((char*)arg0 + 0x40);
}

int GetTexMapAry__Q34nw4r3lyt8MaterialFv(void* arg0) {
    return *(int*)((char*)arg0 + 0x40);
}

int GetTexSRTAry__Q34nw4r3lyt8MaterialFv(void* arg0) {
    return *(int*)((char*)arg0 + 0x40) + (*(unsigned int*)((char*)arg0 + 0x38) >> 28) * 0x1c;
}

int GetTexCoordGenAry__Q34nw4r3lyt8MaterialFv(void* arg0) {
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    return ((w >> 24) & 0xF) * 0x14 + *(int*)((char*)arg0 + 0x40) + (w >> 28) * 0x1c;
}

int GetMatColAry__Q34nw4r3lyt8MaterialCFv(void* arg0) {
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    return ((w >> 24) & 0xF) * 0x14 + ((w >> 28) & 0xF) * 0x1c + ((w >> 6) & 4) + ((w >> 18) & 0x3C) + *(int*)((char*)arg0 + 0x40);
}

#pragma opt_propagation off
#pragma scheduling off
#pragma cplusplus on
extern "C" char lbl_80492BFC[];
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" float lbl_8055ED78;
#pragma cplusplus off
int GetIndTexSRTAry__Q34nw4r3lyt8MaterialFv(void* arg0)
{
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    unsigned int base = *(unsigned int*)((char*)arg0 + 0x40);
    unsigned int s1 = ((w >> 24) & 0xF) * 0x14 + (w >> 28) * 0x1c;
    unsigned int s2 = ((w >> 13) & 0x1c) + ((w >> 3) & 4);
    unsigned int s3 = ((w >> 6) & 4) + ((w >> 5) & 4) + ((w >> 4) & 4)
                    + ((w >> 12) & 4) + ((w >> 18) & 0x3C);
    return s1 + (s2 + s3) + base;
}

#pragma scheduling on
#pragma cplusplus on
extern "C" void fn_80386CD0(unsigned *self, unsigned char count)
{
    if (count > (self[14] >> 28))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x342, lbl_80492BFC + 0x2f9);
    if (count) {
        if (!self[16])
            Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x345, lbl_80492BFC + 0x327);
        unsigned i = self[15] >> 28;
        unsigned *p = (unsigned *)(self[16] + i * 28);
        for (; i < count; p += 7, ++i) {
            if (p) {
                struct Flags { unsigned high:9, filter:3, enable:1, mode:6; };
                Flags *flags = (Flags *)&p[6];
                p[0] = 0;
                ((unsigned short *)p)[4] = 0;
                ((unsigned short *)p)[5] = 0;
                float bias = lbl_8055ED78;
                try {
                    ((float *)p)[3] = bias;
                    ((float *)p)[4] = bias;
                    ((unsigned short *)p)[10] = 0;
                    flags->high = 0;
                    flags->filter = 1;
                    flags->enable = 1;
                    flags->mode = 0;
                    p[1] = 0;
                    ((unsigned short *)p)[11] = 0;
                } catch (...) {
                }
            }
        }
    }
    struct Counts { unsigned num : 4; };
    ((Counts *)&self[15])->num = count;
}
extern "C" char lbl_80492BFC[];
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma scheduling on
#pragma cplusplus on
extern "C" void fn_80386DF4(unsigned *self, unsigned char count)
{
    if (count > ((self[14] >> 20) & 15))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x354, lbl_80492BFC + 0x34f);
    if (count) {
        if (!self[16])
            Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x357, lbl_80492BFC + 0x327);
        unsigned cap = self[14];
        unsigned i = (self[15] >> 20) & 15;
        unsigned char *p = (unsigned char *)self[16] + ((cap >> 24) & 15) * 20 + (cap >> 28) * 28 + i * 4;
        for (; i < count; p += 4, ++i) {
            if (p) {
                p[3] = 0;
                p[0] = 1;
                p[1] = 4;
                try {
                    p[2] = 60;
                } catch (...) {
                }
            }
        }
    }
    struct Counts { unsigned : 8; unsigned num : 4; };
    ((Counts *)&self[15])->num = count;
}

#pragma cplusplus on
extern "C" void fn_80386F10(unsigned *self, unsigned char count)
{
    if (count > ((self[14] >> 13) & 0x1f))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x366, lbl_80492BFC + 0x382);
    if (count) {
        if (!self[16])
            Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x369, lbl_80492BFC + 0x327);
        unsigned int w = self[14];
        unsigned int base = self[16];
        unsigned int s1 = (w >> 28) * 0x1c + ((w >> 24) & 0xF) * 0x14;
        unsigned int s2 = ((w >> 12) & 0xc) + ((w >> 4) & 0x3c);
        unsigned int s3 = ((w >> 14) & 0x3c) + ((w >> 26) & 4) + ((w >> 20) & 4)
                        + ((w >> 27) & 4) + ((w >> 28) & 4) + ((w >> 29) & 4) + ((w >> 19) & 0x1c);
        unsigned int i = (self[15] >> 22) & 0x1f;
        unsigned char *p = (unsigned char *)(base + s1 + (s2 + s3) + i * 0x10);
        for (; i < count; p += 0x10, ++i) {
            if (p) {
                try {
                    p[0] = 0xff;
                    p[1] = 4;
                    p[2] = 0xff;
                    p[3] = 0;
                    p[4] = 0xff;
                    p[5] = 0xaf;
                    p[6] = 0;
                    p[7] = 0x61;
                    p[8] = 0x77;
                    p[9] = 0x57;
                    p[10] = 0;
                    p[11] = 0x81;
                    p[12] = 0;
                    p[13] = 0;
                    p[14] = 0;
                    p[15] = 0;
                } catch (...) {
                }
            }
        }
    }
    struct Counts { unsigned : 8; unsigned num : 5; };
    ((Counts *)&self[15])->num = count;
}
#pragma cplusplus reset

extern "C" void fn_803870AC(unsigned *self, unsigned char count)
{
    if (count > ((self[14] >> 15) & 7))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x378, lbl_80492BFC + 0x3b2);
    if (count) {
        if (!self[16])
            Panic__Q24nw4r2dbFPCciPCce(lbl_80492BFC, 0x37b, lbl_80492BFC + 0x327);
        unsigned cap = self[14];
        unsigned i = (self[15] >> 15) & 7;
        unsigned flags = ((cap >> 6) & 4) + (((cap >> 5) & 4) + ((cap >> 4) & 4));
        unsigned extra = ((cap >> 3) & 4) + ((((cap >> 12) & 4) + ((cap >> 18) & 60)) + flags);
        unsigned char *p = i * 4 + (extra + ((unsigned char *)self[16] + (((cap >> 24) & 15) * 20 + (cap >> 28) * 28)));
        for (; i < count; p += 4, ++i) {
            if (p) {
                try {
                    p[0] = 0;
                    p[1] = 0;
                    p[2] = 0;
                    p[3] = 0;
                } catch (...) {
                }
            }
        }
    }
    struct Counts { unsigned : 14; unsigned num : 3; };
    ((Counts *)&self[15])->num = count;
}

#pragma cplusplus on
extern "C" void SetColorElement__Q34nw4r3lyt8MaterialFUls(unsigned *self, unsigned long idx, short val)
{
    if (idx < 0x10) {
        if (idx < 4) {
            if (idx >= 0) {
                if (self[15] & 0x01000000) {
                    unsigned int w = self[14];
                    unsigned char *p = (unsigned char *)self[16]
                        + (w >> 28) * 0x1c
                        + ((w >> 4) & 0xF) * 0x14
                        + ((w >> 6) & 4)
                        + ((w >> 18) & 0x3C);
                    short v = (short)(val & 0xFF);
                    if (v > 0xff) v = 0xff;
                    p[idx & 3] = (unsigned char)v;
                }
            }
        } else if (idx < 0x20) {
            unsigned short *p = (unsigned short *)self[16] + ((idx - 4) >> 2) * 4;
            p[idx & 3] = (unsigned short)val;
        }
    } else if (idx < 0x20) {
        unsigned char *p = (unsigned char *)self[16] + ((idx - 0x10) >> 2) * 4;
        short v = (short)(val & 0xFF);
        if (v > 0xff) v = 0xff;
        p[idx & 3] = (unsigned char)v;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset
#pragma opt_propagation reset
#pragma pop

// --- auto/text_80386CD0.c
#pragma push

#pragma pop

// --- auto/text_80386DF4.c
#pragma push

#pragma pop

// --- auto/text_80386F10.c
#pragma push

#pragma pop

// --- auto/text_803870AC.c
#pragma push

#pragma pop

// --- auto/text_803871EC.c
#pragma push

#pragma pop

// --- auto/text_803873CC.c
#pragma push

#pragma pop
