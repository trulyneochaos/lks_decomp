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
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80497270[];
extern char lbl_80497250[];
extern char lbl_8048B7D0[];
extern char lbl_80554F24;
extern char lbl_80556B54;
void fn_803127EC(unsigned int *self, unsigned char *unk, int count, int flags)
{
    unsigned int buf[5];
    unsigned int prev = 0;
    int step = 1;
    int i;

    if (flags & 0x8)
        step |= 8;
    if (flags & 0x4)
        step |= 0x10;

    for (i = 0; i < count; i++) {
        int mtx;
        int attr;
        int model;
        unsigned int n;
        int cur;

        if (!((*self >> 3) & 1))
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048B7D0, 0x124, lbl_8048B7D0 + 0xc8);
        model = fn_80336EEC(self, (unk[5] << 8) | unk[6]);
        attr = fn_80337DA0(self, (unk[3] << 8) | unk[4]);
        if (model == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497270, 0xa5, lbl_80497250);
        if (model == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, &lbl_80554F24, &lbl_80556B54);
        if (!((*(unsigned int *)((char *)model + 0x14) >> 8) & 1))
            goto next;
        if (attr == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556B5C);
        if (*(unsigned int *)((char *)attr + 0x34) & 0x2)
            goto next;

        mtx = fn_80337BC0(self, (unk[1] << 8) | unk[2]);
        buf[2] = attr;
        buf[1] = model;
        buf[0] = mtx;
        cur = step;
        if (mtx == prev)
            cur = step | 0x10;
        prev = mtx;
        buf[3] = mtx;
        n = fn_80311B34(&buf[0], &buf[1], &buf[2]);
        fn_80314BE0(&buf[3], &buf[2], 0, 0, 0, cur, n);
    next:
        unk += 8;
        if (unk[0] != 1)
            break;
    }
}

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

void fn_80312E84(unsigned int *self, unsigned char *unk, unsigned int count, int flags, int unused)
{
    unsigned int buf[4];
    unsigned int pre[11];
    int i;
    unsigned int last = 0;
    int step = 1;

    for (i = 0; i < 4; i++)
        buf[i] = 0;
    for (i = 0; i < 11; i++)
        pre[i] = 0;
    if (flags & 0x8)
        step |= 8;
    if (flags & 0x4)
        step |= 0x10;

    for (i = 0; i < count; i++) {
        int mtx;
        int attr;
        int model;
        int n;
        int cur;

        mtx = fn_80337DA0(self, *(unsigned short *)(unk + 10));
        if (mtx == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556B5C);
        if (*(unsigned int *)((char *)mtx + 0x34) & 0x2) {
            unk += 12;
            continue;
        }
        attr = fn_80337BC0(self, *(unsigned short *)(unk + 8));
        model = fn_80336EEC(self, *(unsigned short *)(unk + 6));
        if (attr == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_80556B40);
        fn_80312284((char *)pre + 0x2c, *(unsigned short *)unk, *(unsigned int *)((char *)attr + 0xc));
        buf[2] = mtx;
        buf[3] = model;
        buf[4] = attr;
        cur = step;
        if (last != 0)
            cur = step | 0x10;
        buf[5] = attr;
        buf[6] = mtx;
        n = fn_80311B34(&buf[4], &buf[3], &buf[2]);
        fn_80314BE0(&buf[6], &buf[5], 0, 0, 0, cur, n);
        last = attr;
        unk += 12;
    }
}

