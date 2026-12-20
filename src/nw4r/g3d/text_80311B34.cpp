// text_80311B34.cpp: native C++.

typedef struct {
    unsigned short w0;
    unsigned short w2;
    unsigned short idx;
    unsigned short cmd;
    unsigned short unk8;
    unsigned short unka;
} Unk12D50;

extern "C" {
extern char lbl_804983C2[];
extern char lbl_804983A8[];
extern char lbl_805550C8;
extern char lbl_80556B5C;
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80314BE0(unsigned int *a, unsigned int *b, int c, int d, int e, unsigned int f, int g);
int fn_80337DA0(unsigned int *self, unsigned int a);
int fn_80337BC0(unsigned int *self, unsigned int a);
int fn_80336EEC(void *self, unsigned int a);
int fn_80311B34(unsigned int *a, unsigned int *b, unsigned int *c);
}

#pragma use_lmw_stmw on
extern "C" void fn_80312D50(unsigned int *self, unsigned int *unk, unsigned int count, int flags, int unused)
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
