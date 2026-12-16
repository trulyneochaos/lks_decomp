// snd_BankFile.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 5 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80278AE4.c
#pragma push

#pragma pop

// --- auto/text_80278C90.c
#pragma push
extern char lbl_80479CA0[];
extern char lbl_804A8E00[];
extern char lbl_804A8E28[];
extern char lbl_804A8E50[];
extern char lbl_804A8E78[];
extern char lbl_80556360[];
extern char lbl_80556368[];
extern char lbl_80556370[];
extern char lbl_80556378[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_80298B38(int, int, void *);
int fn_8027900C(int, int, int);
#pragma cplusplus on
void *__ct__Q44nw4r3snd6detail17WaveArchiveReaderFPCv(void *, const void *);
void *GetWaveFile__Q44nw4r3snd6detail17WaveArchiveReaderCFi(void *, int);
void *__ct__Q44nw4r3snd6detail14WaveFileReaderFPCQ54nw4r3snd6detail8WaveFile10FileHeader(void *, const void *);
void *__ct__Q44nw4r3snd6detail14WaveFileReaderFPCQ54nw4r3snd6detail8WaveFile8WaveInfo(void *, const void *);
int ReadWaveInfo__Q44nw4r3snd6detail14WaveFileReaderCFPQ44nw4r3snd6detail8WaveInfoPCv(void *, void *, const void *);
#pragma cplusplus reset

#pragma pop

// --- auto/text_80278E08.c
#pragma push

#pragma pop

// --- auto/text_8027900C.c
#pragma push

#pragma pop

// --- auto/text_80279190.c
#pragma push

#pragma pop

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma use_lmw_stmw on
void *fn_80278AE4(void *self, const void *file)
{
    unsigned int *s = (unsigned int *)self;
    unsigned int n;
    int valid;
    unsigned int *p;
    unsigned int *q;

    s[0] = 0;
    s[1] = 0;
    s[2] = 0;
    if (file == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479CA0, 0x5d, lbl_80479CA0 + 0x9b);
    if (*(const unsigned int *)file != 0x424b4e52)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479CA0, 0x3b, lbl_80479CA0 + 0x11);
    if (*(const unsigned int *)file != 0x424b4e52) {
        valid = 0;
        goto done;
    }
    if (*(const unsigned short *)((const char *)file + 6) < 0x100)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479CA0, 0x43, lbl_80479CA0 + 0x45);
    n = *(const unsigned short *)((const char *)file + 6);
    if (n < 0x100) {
        valid = 0;
        goto done;
    }
    if (n > 0x102)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479CA0, 0x49, lbl_80479CA0 + 0x45);
    n = *(const unsigned short *)((const char *)file + 6);
    valid = n <= 0x102;
done:
    if (!valid)
        return self;
    s[0] = (unsigned int)file;
    if (*(const unsigned int *)((const char *)file + 0x10) != 0) {
        p = (unsigned int *)((const char *)file + *(const unsigned int *)((const char *)file + 0x10));
        q = p;
        s[1] = (unsigned int)q;
        if (*(const unsigned int *)q != 0x44415441)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479CA0, 0x69, lbl_80479CA0 + 0xc4);
    }
    if (*(const unsigned int *)((const char *)s[0] + 0x18) != 0) {
        p = (unsigned int *)((const char *)s[0] + *(const unsigned int *)((const char *)s[0] + 0x18));
        q = p;
        s[2] = (unsigned int)q;
        if (*(const unsigned int *)q != 0x41564557)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479CA0, 0x71, lbl_80479CA0 + 0x119);
    }
    return self;
}
int fn_80278C90(int self, int arg1, int arg2)
{
    if (*(int *)self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479CA0, 0x87, lbl_80479CA0 + 0x16e);
    if (arg1 < 0)
        return 0;
    if (arg1 >= *(int *)(*(int *)(self + 4) + 8))
        return 0;
    {
        int p = *(int *)(self + 4) + 8 + arg1 * 8 + 0xc;
        unsigned char kind = *(unsigned char *)(p + 1);
        int q;

        if (kind == 4)
            return 0;
        if (kind != 1) {
            q = fn_8027900C(self, p, arg2);
            if (q == 0)
                return 0;
            p = q;
        }
        if (*(unsigned char *)(p + 1) == 4)
            return 0;
        if (*(unsigned char *)(p + 1) != 1) {
            q = fn_8027900C(self, p, arg2);
            if (q == 0)
                return 0;
            p = q;
        }
        if (*(unsigned char *)(p + 1) != 1)
            return 0;
        if (*(int *)(self + 4) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8E78, 0x89, lbl_80556378);
        }
        return (int)fn_80298B38(*(unsigned char *)p, *(int *)(p + 4),
                                (void *)(*(int *)(self + 4) + 8));
    }
}

extern const float lbl_8055CED0;
int fn_80278E08(int self, int instInfo, int a, int b, int c)
{
    int q;
    unsigned char *p;
    int kind;
    int *bank;

    if (instInfo == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479CA0, 0xbc, lbl_80479CA0 + 0x196);
    q = ((int (*)(int, int, int, int))fn_80278C90)(self, a, b, c);
    if (q == 0)
        return 0;
    p = (unsigned char *)q;
    {
        unsigned int sel = p[9];
        if (sel == 0) {
            if (*(int *)p < 0)
                return 0;
            *(int *)(instInfo + 0) = 0;
            *(int *)(instInfo + 4) = *(int *)q;
        } else if (sel == 1) {
            if (*(int *)p == 0)
                return 0;
            *(int *)(instInfo + 0) = 1;
            *(int *)(instInfo + 4) = *(int *)q;
        } else if (sel == 2) {
            if (*(int *)p == 0)
                return 0;
            *(int *)(instInfo + 0) = 2;
            *(int *)(instInfo + 4) = *(int *)q;
        } else {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479CA0, 0xd2, lbl_80479CA0 + 0x1bf);
            return 0;
        }
    }
    bank = (int *)*(int *)self;
    *(unsigned char *)(instInfo + 8) = p[4];
    *(unsigned char *)(instInfo + 9) = p[8];
    *(unsigned char *)(instInfo + 0xa) = p[5];
    *(unsigned char *)(instInfo + 0xb) = p[6];
    *(unsigned char *)(instInfo + 0xc) = p[7];
    *(unsigned char *)(instInfo + 0x15) = p[0xc];
    *(unsigned char *)(instInfo + 0x16) = p[0xe];
    if ((unsigned int)*(unsigned short *)((char *)bank + 6) >= 0x101) {
        *(unsigned char *)(instInfo + 0x17) = p[0xd];
        *(float *)(instInfo + 0x18) = *(float *)(p + 0x10);
    } else {
        *(unsigned char *)(instInfo + 0x17) = 0x7f;
        *(float *)(instInfo + 0x18) = lbl_8055CED0;
    }
    kind = p[0xa];
    switch (kind) {
    case 0:
        *(int *)(instInfo + 0x10) = 0;
        break;
    case 1:
        *(int *)(instInfo + 0x10) = 1;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479CA0, 0xf0, lbl_80479CA0 + 0x1df);
        return 0;
    }
    *(unsigned char *)(instInfo + 0x14) = p[0xb];
    return 1;
}

int fn_8027900C(int self, int note, int f)
{
    unsigned char kind = *(unsigned char *)(note + 1);
    int p = 0;
    int i;
    int tab;

    switch (kind) {
    case 0:
        return 0;
    case 2:
        tab = *(int *)(self + 4) + 8;
        if (kind != 2)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8E28, 0x8a, lbl_80556368);
        p = (int)fn_80298B38(*(unsigned char *)note, *(int *)(note + 4), (void *)tab);
        if (p == 0)
            return 0;
        for (i = 0;; i++) {
            if (i >= *(unsigned char *)p)
                return 0;
            if (*(unsigned char *)(p + i + 1) >= f)
                break;
        }
        p = p + ((*(unsigned char *)p + 4) & ~3) + i * 8;
        return p;
    case 3:
        tab = *(int *)(self + 4) + 8;
        if (kind != 3)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8E50, 0x8b, lbl_80556370);
        p = (int)fn_80298B38(*(unsigned char *)note, *(int *)(note + 4), (void *)tab);
        if (p == 0)
            return 0;
        if (f < *(unsigned char *)p)
            return 0;
        if (f > *(unsigned char *)(p + 1))
            return 0;
        return p + 4 + (f - *(unsigned char *)p) * 8;
    }
    return p;
}

