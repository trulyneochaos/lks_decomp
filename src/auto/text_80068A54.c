// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80497B34[];
extern char lbl_80497B00[];
extern char lbl_80497AF0[];
extern char lbl_80497AB8[];
extern char lbl_804976A7[];
extern char lbl_80497674[];
extern char lbl_80497A38[];
extern char lbl_804D846C[];
extern const float lbl_80558898;
extern const float lbl_8055889C;
extern const float lbl_805588A0;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void fn_80457C18(void *);
extern void *fn_8006C9F0(void);
extern void SetFontSize__Q34nw4r2ut10CharWriterFff(void *, float, float);
extern unsigned short fn_800721DC(void *);
extern unsigned short fn_800721E4(void *);

#pragma use_lmw_stmw on

static inline int check_ptr(void *ptr, int line, const char *msg)
{
    unsigned int v = (unsigned int)ptr;
    int r4 = 1, r5 = 1, r6 = 1, r7 = 1, r8 = 1, r9 = 1;
    unsigned int t;

    t = v & 0xff000000u;
    if ((unsigned int)(t + 0x80000000u) != 0) {
        if ((unsigned int)((v & 0xff800000u) + 0x7f000000u) != 0)
            r9 = 0;
    }
    if (r9 != 0) {
        if ((unsigned int)((v & 0xf8000000u) + 0x70000000u) != 0)
            r8 = 0;
    }
    if (r8 != 0) {
        if ((unsigned int)(t + 0x40000000u) != 0)
            r7 = 0;
    }
    if (r7 != 0) {
        if ((unsigned int)((v & 0xff800000u) + 0x3f000000u) != 0)
            r6 = 0;
    }
    if (r6 != 0) {
        if ((unsigned int)((v & 0xf8000000u) + 0x30000000u) != 0)
            r5 = 0;
    }
    if (r5 != 0) {
        if ((unsigned int)((v & 0xffffc000u) + 0x20000000u) != 0)
            r4 = 0;
    }
    if (r4 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497B34, line, msg, ptr);
    return 0;
}

#define PTR_CHECK(PTR, FILE, LINE, MSG, L1, L2, L3, L4, L5, L6)                   \
    {                                                                             \
        unsigned int a = (unsigned int)(PTR);                                     \
        int b1 = 1, b2 = 1, b3 = 1, b4 = 1, b5 = 1, b6 = 1;                       \
        if (((a & 0xff000000u) + 0x80000000u) == 0) goto L1;                      \
        if (((a & 0xfffffe00u) + 0x7f000000u) == 0) goto L1;                      \
        b1 = 0;                                                                   \
    L1:                                                                           \
        if (b1 == 0) goto L2;                                                     \
        if (((a & 0xffffffe0u) + 0x70000000u) == 0) goto L2;                      \
        b2 = 0;                                                                   \
    L2:                                                                           \
        if (b2 == 0) goto L3;                                                     \
        if (((a & 0xff000000u) + 0x40000000u) == 0) goto L3;                      \
        b3 = 0;                                                                   \
    L3:                                                                           \
        if (b3 == 0) goto L4;                                                     \
        if (((a & 0xfffffe00u) + 0x3f000000u) == 0) goto L4;                      \
        b4 = 0;                                                                   \
    L4:                                                                           \
        if (b4 == 0) goto L5;                                                     \
        if (((a & 0xffffffe0u) + 0x30000000u) == 0) goto L5;                      \
        b5 = 0;                                                                   \
    L5:                                                                           \
        if (b5 == 0) goto L6;                                                     \
        if (((a & 0xffffc000u) + 0x20000000u) == 0) goto L6;                      \
        b6 = 0;                                                                   \
    L6:                                                                           \
        if (b6 == 0) Panic__Q24nw4r2dbFPCciPCce(FILE, LINE, MSG, PTR);            \
    }

void *fn_80068A54(char *self)
{
    void *font;

    fn_80457C18(self);
    *(int *)(self + 0x6c) = -1;
    *(void **)(self + 0x9c) = lbl_80497A38;
    *(float *)(self + 0x70) = lbl_80558898;
    *(float *)(self + 0x74) = lbl_80558898;
    *(float *)(self + 0x78) = lbl_80558898;
    *(float *)(self + 0x7c) = lbl_80558898;
    *(int *)(self + 0x8c) = -1;
    font = fn_8006C9F0();
    PTR_CHECK(self, lbl_80497B34, 0x41, lbl_80497B00, a1, a2, a3, a4, a5, a6);
    PTR_CHECK(font, lbl_80497AF0, 0x42, lbl_80497AB8, c1, c2, c3, c4, c5, c6);
    *(void **)(self + 0x48) = font;
    SetFontSize__Q34nw4r2ut10CharWriterFff(self, lbl_8055889C, lbl_8055889C);
    PTR_CHECK(self, lbl_804976A7, 0x5d, lbl_80497674, d1, d2, d3, d4, d5, d6);
    *(int *)(self + 0x88) = 0;
    *(float *)(self + 0x54) = lbl_805588A0;
    *(int *)(self + 0x8c) = 0xff;
    *(float *)(self + 0x70) = lbl_80558898;
    *(float *)(self + 0x74) = lbl_80558898;
    *(float *)(self + 0x78) = (float)fn_800721DC(lbl_804D846C);
    *(float *)(self + 0x7c) = (float)fn_800721E4(lbl_804D846C);
    *(int *)(self + 0x90) = 0;
    self[0x6c] = 0xff;
    self[0x6d] = 0xff;
    self[0x6e] = 0xff;
    self[0x6f] = 0xff;
    *(float *)(self + 0x80) = lbl_80558898;
    *(float *)(self + 0x84) = lbl_80558898;
    self[0xa0] = 0;
    return self;
}
