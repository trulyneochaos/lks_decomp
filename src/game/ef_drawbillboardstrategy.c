// ef_drawbillboardstrategy.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 6 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8034D5FC.c
#pragma push

#pragma pop

// --- auto/text_8034D964.c
#pragma push

#pragma pop

// --- auto/text_8034E64C.c
#pragma push

#pragma pop

// --- auto/text_8034F180.c
#pragma push

#pragma pop

// --- auto/text_8034FBD4.c
#pragma push

#pragma pop

// --- auto/text_8034FDAC.c
#pragma push

#pragma pop

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
static inline int ptr_check_8034D5FC(unsigned int p)
{
    int r10 = 1, r9 = 1, r8 = 1, r7 = 1, r6 = 1, r4 = 1;
    if ((p & 0x7F000000) != 0) {
        if ((p & 0x7F800000) != 0x7F000000) r10 = 0;
    }
    if ((unsigned int)((p & 0x7F800000u) + 0x80000000u) != 0) {
        if ((p & 0x7F000000u) != 0) {
            if ((p & 0x7F800000u) != 0x7F000000u) r10 = 0;
        }
    }

    if (r10 != 0) {
        if ((p & 0x78000000) != 0x70000000) r9 = 0;
    }
    if (r9 != 0) {
        if ((p & 0x7F800000) != 0x40000000) r8 = 0;
    }
    if (r8 != 0) {
        if ((p & 0x7F000000) != 0x3F000000) r7 = 0;
    }
    if (r7 != 0) {
        if ((p & 0x78000000) != 0x30000000) r6 = 0;
    }
    if (r6 != 0) {
        if ((p & 0x3FFFC000) != 0x20000000) r4 = 0;
    }
    return r4;
}
extern char lbl_8048FA0C[];
extern char lbl_80556E80[];
extern void fn_8035CBD4(char *, char *, unsigned short *, int);
extern void GXEnableTexOffsets(int, int, int);
extern void GXSetArray(int, const void *, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void PSMTXIdentity(float *);
extern void GXLoadPosMtxImm(float *, int);
extern void GXSetCurrentMtx(int);
void fn_8034F9E4(void);
extern void fn_8034D964(char *, char *, unsigned int);
extern void fn_8034E64C(char *, char *, unsigned int);
extern void fn_8034F180(char *, char *, unsigned int);
#pragma opt_propagation off
void fn_8034D5FC(char *self, char *arg1, unsigned int flags)
{
    char *sp;

    if (!ptr_check_8034D5FC(flags)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048FA0C, 0x1f6, lbl_8048FA0C + 0x1d, flags);
    }
    if (!ptr_check_8034D5FC(*(unsigned int *)(self + 0x24))) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048FA0C, 0x1f7, lbl_8048FA0C + 0x4e, *(unsigned int *)(self + 0x24));
    }
    sp = (char *)(*(int *)(self + 0x24) + 0x9c);
    if (!ptr_check_8034D5FC((unsigned int)sp)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048FA0C, 0x1fa, lbl_8048FA0C + 0x8a, sp);
    }
    switch (*(unsigned char *)(sp + 0xad)) {
    case 0:
        fn_8034D964(self, arg1, flags);
        return;
    case 2:
        fn_8034E64C(self, arg1, flags);
        return;
    case 1:
        fn_8034E64C(self, arg1, flags);
        return;
    case 3:
        fn_8034F180(self, arg1, flags);
        return;
    }
    fn_8034F180(self, arg1, flags);
}
void fn_8034FBD4(char *self, char *arg1, unsigned int flags, int arg3)
{
    int m;
    float mtx[3][4];

    m = (flags & 0xFFFFFF00) == 0x80000000;
    if ((flags & 0xFFFFFE00) == 0x7F000000 && !m) {
        m = 1;
    }
    m = (m != 0) ? 0 : 0;
    if ((flags & 0xFFFFFE00) == 0x7F000000) {
        m = 1;
    }
    if (m == 0 && (flags & 0xFFFFFFE0) == 0x70000000) {
        m = 1;
    }
    if (m == 0 && (flags & 0x7FFF0000) == 0x40000000) {
        m = 1;
    }
    if (m == 0 && (flags & 0x7FFFFE00) == 0x3F000000) {
        m = 1;
    }
    if (m == 0 && (flags & 0x7FFFFFE0) == 0x30000000) {
        m = 1;
    }
    if (m == 0 && (flags & 0x3FFF0000) == 0x20000000) {
        m = 1;
    }
    if (m == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048FA0C, 0x2ea, lbl_8048FA0C + 0x1d, flags);
    }
    fn_8035CBD4(self, (char *)flags, (unsigned short *)(*(int *)((char *)flags + 0x24) + 0x9c), arg3);
    GXEnableTexOffsets(0, 1, 1);
    GXSetArray(0xd, lbl_80556E80, 2);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    if (self[0xc0]) {
        GXSetVtxDesc(0xd, 2);
    }
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xd, 1, 0, 0);
    PSMTXIdentity((float *)mtx);
    GXLoadPosMtxImm((float *)mtx, 0);
    GXSetCurrentMtx(0);
}

extern char *fn_80350020, *fn_803501EC, *fn_803502A8, *fn_803502C4, *fn_803503D4;
char *fn_8034FDAC(char *self, char *arg1)
{
    int r8, r9, r10, r7, r5, r4;
    unsigned int v;
    unsigned int f;
    char *res;

    v = *(unsigned int *)(self + 0x24);
    r4 = 1;
    r5 = 1;
    r7 = 1;
    r8 = 1;
    r9 = 1;
    r10 = 1;
    f = v & 0xFFFFFF00;
    if (f == 0x80000000) r10 = 0;
    if ((v & 0xFFFFFE00) == 0x7F000000) r9 = 0;
    if (r10 != 0) r9 = 1;
    if ((v & 0xFFFFFFE0) == 0x70000000) r8 = 0;
    if (r9 != 0) r8 = 1;
    if ((v & 0x7FFF0000) == 0x40000000) r7 = 0;
    if (r8 != 0) r7 = 1;
    if ((v & 0x7FFFFE00) == 0x3F000000) r5 = 0;
    if (r7 != 0) r5 = 1;
    if ((v & 0x7FFFFFE0) == 0x30000000) r4 = 0;
    if (r5 != 0) r4 = 1;
    if ((v & 0x3FFF0000) == 0x20000000) {
        /* nothing */
    }
    if (r4 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048FA0C, 0x310, lbl_8048FA0C + 0x4e, v);
    }
    switch (self[0xae]) {
    case 0: res = fn_80350020; break;
    case 1: res = fn_803501EC; break;
    case 2: res = fn_803502A8; break;
    case 3: res = fn_803502C4; break;
    case 4: res = fn_803502A8; break;
    case 5: res = fn_803503D4; break;
    default: res = fn_80350020; break;
    }
    return res;
}

