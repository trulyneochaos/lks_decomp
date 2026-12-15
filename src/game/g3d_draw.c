// g3d_draw.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 8 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80311B34.c
#pragma push

#pragma pop

// --- auto/text_80312284.c
#pragma push

#pragma pop

// --- auto/text_803127EC.c
#pragma push

#pragma pop

// --- auto/text_803129BC.c
#pragma push

#pragma pop

// --- auto/text_80312D50.c
#pragma push

typedef struct {
    unsigned short w0;
    unsigned short w2;
    unsigned short idx;
    unsigned short cmd;
    unsigned short unk8;
    unsigned short unka;
} Unk12D50;

#pragma pop

// --- auto/text_80312E84.c
#pragma push

#pragma pop

// --- auto/text_80313034.c
#pragma push

#pragma pop

// --- auto/text_80313300.c
#pragma push

#pragma pop

extern char lbl_804983C2[];
extern char lbl_804983A8[];
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_805550C8;
extern char lbl_80556B5C;
extern char lbl_80554F0C;
extern char lbl_80556B40;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_80312284(char *, unsigned int, unsigned int);
extern int fn_80311B34(void *, void *, void *);
extern void *memset(void *, int, unsigned int);
extern void fn_80314BE0(unsigned int *a, unsigned int *b, int c, int d, int e, unsigned int f, int g);
extern int fn_80337DA0(unsigned int *self, unsigned int a);
extern int fn_80337BC0(unsigned int *self, unsigned int a);
extern int fn_80336EEC(void *self, unsigned int a);
#pragma use_lmw_stmw on
void fn_80312D50(unsigned int *self, unsigned int *unk, unsigned int count, int flags, int unused)
{
    unsigned int f = 0;
    unsigned int buf[4];
    int i;
    int step = 1;

    if (flags & 0x8)
        step |= 8;
    if (flags & 0x4)
        step |= 0x10;

    for (i = 0; i < count; i++) {
        int mb;
        int attr;
        int mtx;
        int model;
        int n;

        mtx = fn_80337DA0(self, unk[2]);
        if (mtx == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556B5C);
        if (*(unsigned int *)((char *)mtx + 0x34) & 0x2) {
            unk += 3;
            continue;
        }
        attr = fn_80337BC0(self, unk[1]);
        model = fn_80336EEC(self, unk[0]);
        if (attr == f)
            f = step | 0x10;
        else
            f = step;
        buf[0] = mtx;
        buf[1] = model;
        buf[2] = attr;
        buf[3] = model;
        n = fn_80311B34(&buf[2], &buf[1], &buf[0]);
        fn_80314BE0(&buf[3], &buf[2], 0, 0, 0, f, n);
        f = attr;
        unk += 3;
    }
}

void fn_80312E84(unsigned int *self, unsigned int *unk, unsigned int count, int flags)
{
    unsigned int buf[4];
    unsigned char scratch[48];
    int i;
    unsigned int last = 0;
    int step = 1;

    memset(buf, 0, 0x40);
    (void)scratch;
    if (flags & 0x8)
        step |= 8;
    if (flags & 0x4)
        step |= 0x10;
        step |= 8;
    if (flags & 0x4)
        step |= 0x10;

    for (i = 0; i < count; i++) {
        int mtx;
        int attr;
        int model;
        int n;
        int cur;

        mtx = fn_80337DA0(self, unk[2]);
        if (mtx == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556B5C);
        if (*(unsigned int *)((char *)mtx + 0x34) & 0x2) {
            unk += 3;
            continue;
        }
        attr = fn_80337BC0(self, unk[1]);
        model = fn_80336EEC(self, unk[0]);
        if (attr == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_80556B40);
        fn_80312284((char *)buf + 0x20, unk[0], *(unsigned int *)((char *)attr + 0xc));
        buf[0] = mtx;
        buf[1] = model;
        buf[2] = attr;
        cur = step;
        if (last != 0)
            cur = step | 0x10;
        buf[3] = mtx;
        buf[4] = attr;
        n = fn_80311B34(&buf[2], &buf[1], &buf[0]);
        fn_80314BE0(&buf[3], &buf[2], 0, 0, 0, cur, n);
        last = attr;
        unk += 3;
    }
}

