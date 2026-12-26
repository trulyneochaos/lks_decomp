// snd_StrmFile.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 9 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80292AE8.c
#pragma push

#pragma pop

// --- auto/text_80292CDC.c
#pragma push
extern char lbl_8047E110[];
extern char lbl_804AA5A8[];
extern char lbl_804AA5D0[];
extern char lbl_804AA620[];
extern char lbl_80556598;
extern char lbl_805565A0;
extern char lbl_805565B0;
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg);
extern unsigned char *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(unsigned char a, unsigned int b, void *c);
extern void *memcpy(void *dst, const void *src, unsigned int n);
#pragma pop

// --- auto/text_80293054.c
#pragma push
extern char lbl_8047E110[];
extern char lbl_804AA648[];
extern char lbl_805565B8;
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg);
extern unsigned char *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(unsigned char a, unsigned int b, void *c);
extern int fn_80293054(void **self, void *buffer, unsigned int size);
#ifdef __MWERKS__
#pragma cplusplus on
struct StrmStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual int Read(void *, unsigned long); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void vA();
    virtual void vB(); virtual void vC(); virtual void vD(); virtual void vE();
    virtual void vF(); virtual void v10(); virtual void Seek(long, unsigned long);
};
#pragma cplusplus reset
#else
struct StrmStream { void **vtable; };
#endif
typedef struct StrmStream StrmStream;
typedef struct StrmStream StrmStream;
typedef struct {
    unsigned char format;
    unsigned char loopFlag;
    unsigned char numChannels;
    unsigned char sampleRate24;
    unsigned short sampleRate;
    unsigned short blockHeaderOffset;
    unsigned int loopStart;
    unsigned int loopEnd;
    unsigned int dataOffset;
    unsigned int numBlocks;
    unsigned int blockSize;
    unsigned int blockSamples;
    unsigned int lastBlockSize;
    unsigned int lastBlockSamples;
    unsigned int lastBlockPaddedSize;
    unsigned int adpcmDataInterval;
    unsigned int adpcmDataSize;
} StrmDataInfo;

typedef struct {
    void **vtable;
} StrmVt;

typedef struct {
    void *obj;
    unsigned char *header;
    unsigned char *headBlock;
} StrmLoader;

typedef struct {
    void **vtable;
} StrmStreamVt;
#pragma pop

// --- auto/text_802933C8.c
#pragma push
extern char lbl_8047E110[];
extern char lbl_804AA620[];
extern char lbl_805565B0;
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg);
extern unsigned char *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(unsigned char a, unsigned int b, void *c);

extern char lbl_804AA648[];
extern char lbl_805565B8;
extern void Panic__Q24nw4r2dbFPCciPCce();
int fn_80292AE8(void *self, void *out)
{
    unsigned char *info;
    unsigned char *q;
    int i;
    unsigned int n;
    unsigned int v;

    if (*(int *)self == 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0xb8, lbl_8047E110 + 0x149);

    q = *(unsigned char **)((char *)self + 4) + 8;
    if (q[1] != 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(&lbl_805565B8, 0x88, lbl_804AA648);

    info = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(q[0], *(unsigned int *)(q + 4), q);
    v = *(unsigned short *)(info + 6);
    if ((v & 0x1f) != 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0xc0, lbl_8047E110 + 0x171, v);
    v = *(unsigned int *)(info + 0x18);
    if ((v & 0x1f) != 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0xc1, lbl_8047E110 + 0x1ca, v);
    v = *(unsigned int *)(info + 0x28);
    if ((v & 0x1f) != 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0xc2, lbl_8047E110 + 0x21b, v);

    v = info[0];
    switch (v) {
    case 2:
        n = 3;
        break;
    case 1:
        n = 1;
        break;
    case 0:
        n = 2;
        break;
    default:
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x14d, lbl_8047E110 + 0x276, v);
        n = 3;
        break;
    }
    *(unsigned int *)out = n;
    ((unsigned char *)out)[4] = info[1] != 0;
    *(int *)((char *)out + 8) = info[2];
    *(unsigned int *)((char *)out + 0xc) = (info[3] << 16) + *(unsigned short *)(info + 4);
    *(unsigned short *)((char *)out + 0x10) = *(unsigned short *)(info + 6);
    for (i = 0; i < 0xb; i++) {
        *(int *)((char *)out + 0x14 + i * 4) = *(int *)(info + 8 + i * 4);
    }
    return 1;
}

#pragma push
#pragma force_active on
#pragma use_lmw_stmw on
#pragma schedule on
void fn_80292CDC(void *p, void *out)
{
    unsigned char *self = (unsigned char *)p;
    unsigned char *outp = (unsigned char *)out;
    unsigned char *hdr;
    unsigned char *info;
    unsigned char *ref;
    int i;
    int count;

    if (*(unsigned int *)self == 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0xda, lbl_8047E110 + 0x149);

    hdr = *(unsigned char **)(self + 4);
    ref = hdr + 8;
    if (hdr[0x11] != 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(&lbl_805565B0, 0x88, lbl_804AA620);

    info = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(hdr[0x10], *(unsigned int *)(hdr + 0x14), ref);
    if (*(int *)0 == 0) { }
    if (*(int *)0 != 0) { }
    if (0) { }
    switch (info[1]) {
    case 0:
        ref = info + ((*(int *)8) << 3);
        break;
    }
}
#pragma pop

int fn_80293054(void **self, void *buffer, unsigned int size)
{
    char buf[0x40];
    unsigned char *hdr;
    unsigned char *info;
    int readSize;

    (**(void (***)(void *, int, int))*self)(*self, 0, 0);
    if ((**(int (***)(void *, void *, int))*self)(*self, buf, 0x40) != 0x40)
        return 0;

    if (buf == 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x2a, lbl_8047E110 + 0x11);
    if ((unsigned int)(*(int *)buf - 0x52530000) > 0x544d)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x33, lbl_8047E110 + 0x3a);
    if ((unsigned int)(*(int *)buf - 0x52530000) > 0x544d)
        return 0;
    if (*(unsigned short *)(buf + 6) < 0x100)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x3b, lbl_8047E110 + 0x6e);
    if (*(unsigned short *)(buf + 6) < 0x100)
        return 0;
    if ((int)*(unsigned short *)(buf + 6) > 0x100)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x41, lbl_8047E110 + 0x6e);
    if ((int)*(unsigned short *)(buf + 6) > 0x100)
        return 0;

    if (*(unsigned int *)(buf + 0x18) > size)
        return 0;

    readSize = *(unsigned int *)(buf + 0x10) + *(unsigned int *)(buf + 0x18);
    (**(void (***)(void *, int, int))*self)(*self, 0, 0);
    if ((**(int (***)(void *, void *, int))*self)(*self, buffer, readSize) != readSize)
        return 0;

    hdr = buffer;
    if (hdr == 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x61, lbl_8047E110 + 0x11);
    if (hdr == 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x2a, lbl_8047E110 + 0x11);
    if ((unsigned int)(*(int *)hdr - 0x52530000) > 0x544d)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x33, lbl_8047E110 + 0x3a);
    if ((unsigned int)(*(int *)hdr - 0x52530000) > 0x544d)
        return 0;
    if (*(unsigned short *)(hdr + 6) < 0x100)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x3b, lbl_8047E110 + 0x6e);
    if (*(unsigned short *)(hdr + 6) < 0x100)
        return 0;
    if ((int)*(unsigned short *)(hdr + 6) > 0x100)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x41, lbl_8047E110 + 0x6e);
    if ((int)*(unsigned short *)(hdr + 6) > 0x100)
        return 0;

    self[1] = hdr;
    hdr = hdr + *(unsigned int *)(hdr + 0x10);
    self[2] = hdr;
    if (*(int *)hdr != 0x48454144)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x6a, lbl_8047E110 + 0xc4);

    info = (unsigned char *)self[2] + 8;
    if (info[1] != 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(&lbl_805565B8, 0x88, lbl_804AA648);
    hdr = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(info[0], *(unsigned int *)(info + 4), info);
    if ((*(unsigned int *)(hdr + 0x18) & 0x1f) != 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x71, lbl_8047E110 + 0x119);
    return 1;
}

unsigned char fn_802933C8(unsigned char *self)
{
    unsigned char *data;
    unsigned char *q;

    if (*(int *)(self + 4) == 0)
        return 0;

    data = *(unsigned char **)(self + 8);
    q = data + 8;
    if (data[0x11] != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E110, 0x8e, lbl_8047E110 + 0x149);

    if (data[0x11] != 0)
        Panic__Q24nw4r2dbFPCciPCce(&lbl_805565B0, 0x88, lbl_804AA620);

    return *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(data[0x10], *(unsigned int *)(data + 0x14), q);
}
#pragma pop

// --- auto/text_80293468.c
#pragma push
extern char lbl_8047E110[];
extern char lbl_804AA5F8[];
extern char lbl_805565A8;
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg);
extern unsigned char *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(unsigned char a, unsigned int b, void *c);
unsigned char fn_80293468(unsigned char *self)
{
    unsigned char *data;
    unsigned char *q;

    if (*(int *)(self + 4) == 0)
        return 0;

    data = *(unsigned char **)(self + 8);
    q = data + 8;
    if (data[0x19] != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E110, 0xa3, lbl_8047E110 + 0x149);

    if (data[0x19] != 0)
        Panic__Q24nw4r2dbFPCciPCce(&lbl_805565A8, 0x88, lbl_804AA5F8);

    return *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(data[0x18], *(unsigned int *)(data + 0x1c), q);
}
#pragma pop

// --- auto/text_80293508.c
#pragma push
#pragma opt_common_subs off
int fn_80293508(void* p, void* out)
{
    if (*(unsigned int*)((char*)p + 4) == 0)
        return 0;
    fn_80292AE8((char*)p + 4, out);
    return 1;
}
#pragma opt_common_subs reset
#pragma pop

// --- auto/text_80293544.c
#pragma push
#pragma optimize_for_size on
extern void fn_80292CDC(void* p, void* out);
#pragma opt_common_subs off
int fn_80293544(void* p, void* out)
{
    if (*(unsigned int*)((char*)p + 0x4) == 0x0)
        return 0;
    fn_80292CDC((char*)p + 0x4, out);
    return 1;
}

#pragma use_lmw_stmw on
extern char lbl_804AA558[];
extern char lbl_804AA580[];
extern char lbl_80556588;
extern char lbl_80556590;
typedef struct {
    unsigned char dataType;
    unsigned char pad1;
    unsigned char pad2;
    unsigned char pad3;
    unsigned int dataOffset;
} StrmBlkRef;

typedef struct {
    unsigned char dataType;
    unsigned char pad1;
    unsigned int dataOffset;
} StrmDataRef;

typedef struct {
    unsigned char count;
    unsigned char pad[7];
    StrmBlkRef refs[1];
} StrmBlk;

typedef struct {
    unsigned char type;
    unsigned char pad1;
    unsigned int dataOffset;
} StrmTypeBlk;

int fn_80293580(unsigned char *self, unsigned short *in, unsigned short *out, int idx)
{
    unsigned char *hdr;
    unsigned char *info;
    StrmBlk *blk;
    StrmBlkRef *ref;

    if (*(unsigned int *)(self + 4) == 0)
        return 0;
    if (*(unsigned int *)(self + 4) == 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x121, lbl_8047E110 + 0x149);
    if (in == 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x122, lbl_8047E110 + 0x2ae);
    if (out == 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_8047E110, 0x123, lbl_8047E110 + 0x2d9);

    hdr = *(unsigned char **)(self + 8) + 8;
    if (hdr[1] != 0)
        ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(&lbl_805565B8, 0x88, lbl_804AA648);
    info = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(hdr[0], *(unsigned int *)(hdr + 4), hdr);
    if (info[0] == 2) {
        hdr = *(unsigned char **)(self + 8) + 8;
        if (hdr[0x11] != 0)
            ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(&lbl_805565A8, 0x88, lbl_804AA5F8);
        info = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(hdr[0x10], *(unsigned int *)(hdr + 0x14), hdr);
        if (idx < info[0]) {
            blk = (StrmBlk *)info;
            ref = (StrmBlkRef *)((unsigned char *)blk + (idx << 3));
            if (ref->pad1 != 0)
                ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(&lbl_80556588, 0x88, lbl_804AA558);
            if (ref->dataType != 0)
                ((void (*)(char *, int, char *, ...))Panic__Q24nw4r2dbFPCciPCce)(&lbl_80556590, 0x88, lbl_804AA580);
            info = (unsigned char *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(ref->dataType, ref->dataOffset,
                                                 *(unsigned char **)(self + 8) + 8);
            {
                unsigned short *p = (unsigned short *)info;
                unsigned short *q = out;
                q[0] = p[0]; q[1] = p[1]; q[2] = p[2]; q[3] = p[3]; q[4] = p[4]; q[5] = p[5];
                q[6] = p[6]; q[7] = p[7]; q[8] = p[8]; q[9] = p[9]; q[10] = p[10]; q[11] = p[11];
                q[12] = p[13]; q[14] = p[15]; q[16] = p[17]; q[18] = p[19]; q[20] = p[21];
            }
        }
    }
    return 1;
}

int fn_802937FC(void *self, unsigned short *out1, unsigned short *out2, int a, int b, int c)
{
    void *v;
    int i;
    unsigned char buf[0x20];
    void *p;
    void **vt;
    void (*f)(void *, void *, int, int, int);
    int (*g)(void *, void *, int);

    v = *(void **)((char *)self + 4);
    if ((((int)v) | -((int)v)) >= 0)
        return 0;

    p = ((void **)self)[0];
    vt = *(void ***)p;
    f = vt[0x44 / 4];
    f(p, a ? *(void **)((char *)v + 0x18) : 0, b * c * 4 + 8, 0, 0);

    if ((unsigned int)(c * 4) > 0x20)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E110, 0x1f3, lbl_8047E110 + 0x308);

    p = ((void **)self)[0];
    vt = *(void ***)p;
    g = vt[0x14 / 4];
    if ((unsigned int)g(p, buf, 0x20) != 0x20)
        return 0;

    for (i = 0; i < c; i++) {
        out1[i] = ((unsigned short *)buf)[2 * i];
        out2[i] = ((unsigned short *)buf)[2 * i + 1];
    }
    return 1;
}

#pragma pop

// --- auto/text_80293580.c
#pragma push

#pragma pop

// --- auto/text_802937FC.c
#pragma push

#pragma pop
