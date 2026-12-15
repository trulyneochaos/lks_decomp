// g3d_resanmamblight.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80328920.c
#pragma push

#pragma pop

#define CHK(reg, mask, val) \
    if (!reg)               \
        goto chk6;          \
    if (!((addr & mask) == val)) \
        reg = 0;


extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern char lbl_8048D000[];
extern char lbl_804A72E8[];
extern char lbl_804A72CC[];
extern char lbl_804A56DB[];
extern char lbl_80556C50[];
extern float lbl_8055E520;
extern double lbl_8055E528;
extern unsigned int fn_80328720(unsigned int *tbl, float t);
void fn_80328920(unsigned char *self, unsigned int res)
{
    unsigned int addr = res;
    int c6, c5, c4, c3, c2, c1;
    unsigned int *pResult;
    float t;
    unsigned char *resBase;
    unsigned int off;
    unsigned int info;
    unsigned char *frame;

    c6 = c5 = c4 = c3 = c2 = c1 = 1;

    if (!(((addr & 0xff000000) == 0x80000000) || ((addr & 0xff800000) == 0x81000000)))
        c6 = 0;
    if (!c6)
        goto skip1;
    if (!((addr & 0xf8000000) == 0x90000000))
        c5 = 0;
    if (!c5)
        goto skip1;
    if (!((addr & 0xff000000) == 0xc0000000))
        c4 = 0;
    if (!c4)
        goto skip1;
    if (!((addr & 0xff800000) == 0xc1000000))
        c3 = 0;
    if (!c3)
        goto skip1;
    if (!((addr & 0xf8000000) == 0xd0000000))
        c2 = 0;
    if (!c2)
        goto skip1;
    if (!((addr & 0xffffc000) == 0xe0000000))
        c1 = 0;
    if (!c1)
        goto skip1;
    goto done;
skip1:
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048D000, 0x2c, lbl_8048D000 + 0x17, self);
done:
    pResult = (unsigned int *)self;
    if (pResult[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A72E8, 0x25, lbl_804A72CC, lbl_804A56DB, lbl_80556C50);

    resBase = (unsigned char *)pResult[0];
    off = *(unsigned int *)(resBase + 4);
    info = *(unsigned int *)(resBase + 0x14);
    if (off != 0)
        frame = resBase + off;
    else
        frame = 0;

    if (t < lbl_8055E520)
        t = t;
    else {
        float cf = (float)*(unsigned short *)(frame + 0x34);
        if (cf < t) {
            if (t < cf)
                t = t;
            else
                t = cf;
        } else
            t = t;
    }

    *(int *)self = info & 3;
    if (info & 0x80000000)
        *(unsigned char **)(self + 4) = (unsigned char *)fn_80328720((unsigned int *)(resBase + *(unsigned int *)(resBase + 0x18) + 0x18), t);
    else
        *(unsigned char **)(self + 4) = (unsigned char *)fn_80328720((unsigned int *)(frame + 0x18), t);
}
