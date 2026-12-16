// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0xc];
    float t;
    char pad1[0x10];
    char unk20[0x108];
    unsigned char *p28;
    unsigned char *p2c;
    unsigned char *p30;
    unsigned char *p34;
} Obj;

#pragma optimize_for_size on
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804896EB[];
extern int fn_80300B88(void *, int);
extern unsigned int fn_8032D2DC(void *);
extern unsigned int fn_8032D698(void *);
extern unsigned int fn_8032D8B4(void *);
extern unsigned int fn_8032DAD0(void *);
extern void *fn_8032D2D8(void *, unsigned int);
extern void *fn_8032D694(void *, unsigned int);
extern void *fn_8032D8B0(void *, unsigned int);
extern void *fn_8032DACC(void *, unsigned int);
extern void fn_80328920(unsigned int *, void *, float);
extern void fn_8032C448(unsigned int *, void *, float);
extern void fn_8032C1C8(unsigned int *, void *, float);
extern void fn_80328B28(unsigned int *, void *, float);
#pragma optimize_for_size on
void fn_80300CAC(void *selfp)
{
    unsigned int self = (unsigned int)selfp;
    unsigned int n0, n1, n2, n3;
    unsigned int i;
    float t;
    int ok0, ok1, ok2, ok3, ok4, ok5;
    void *p;

    ok0 = ok1 = ok2 = ok3 = ok4 = ok5 = 1;
    if (!((self & 0xff000000) == 0x80000000 || (self & 0xff800000) == 0x81000000)) ok0 = 0;
    if (!ok0) { if (!((self & 0xf8000000) == 0x90000000)) ok1 = 0; }
    if (!ok1) { if (!((self & 0xff000000) == 0xc0000000)) ok2 = 0; }
    if (!ok2) { if (!((self & 0xff800000) == 0xc1000000)) ok3 = 0; }
    if (!ok3) { if (!((self & 0xf8000000) == 0xd0000000)) ok4 = 0; }
    if (!ok4) { if (!((self & 0xffffc000) == 0xe0000000)) ok5 = 0; }
    if (!ok5) Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x6b2, lbl_804896EB + 0xf, selfp);
    if (fn_80300B88(selfp, 1) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x6b3, lbl_804896EB + 0x5b8, selfp);
    }

    n0 = fn_8032D2DC((char *)selfp + 0x20);
    n1 = fn_8032D698((char *)selfp + 0x20);
    n2 = fn_8032D8B4((char *)selfp + 0x20);
    n3 = fn_8032DAD0((char *)selfp + 0x20);
    t = *(float *)((char *)selfp + 0xc);

    for (i = 0; i < n0; i++) {
        p = fn_8032D2D8((char *)selfp + 0x20, i);
        if (p == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x6be, lbl_804896EB + 0x48e, selfp);
        fn_80328920((unsigned int *)&p, *(char **)((char *)selfp + 0x28) + i * 8, t);
    }
    for (i = 0; i < n1; i++) {
        p = fn_8032D694((char *)selfp + 0x20, i);
        if (p == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x6c6, lbl_804896EB + 0x465, selfp);
        fn_8032C448((unsigned int *)&p, *(char **)((char *)selfp + 0x2c) + i * 0x40, t);
    }
    for (i = 0; i < n2; i++) {
        p = fn_8032D8B0((char *)selfp + 0x20, i);
        if (p == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x6ce, lbl_804896EB + 0x5ed, selfp);
        fn_8032C1C8((unsigned int *)&p, *(char **)((char *)selfp + 0x30) + i * 0x10, t);
    }
    for (i = 0; i < n3; i++) {
        p = fn_8032DACC((char *)selfp + 0x20, i);
        if (p == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x6d6, lbl_804896EB + 0x614, selfp);
        fn_80328B28((unsigned int *)&p, *(char **)((char *)selfp + 0x34) + i * 0x34, t);
    }
}
