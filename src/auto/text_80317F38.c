// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int fn_80337C4C(int *out, int arg);
extern char lbl_8049832E[], lbl_80498308[];
extern char lbl_804982F8[], lbl_804982D2[];
extern char lbl_804982C2[], lbl_8049829C[];
extern char lbl_8049821F[], lbl_804981F9[];
extern char lbl_8049828C[], lbl_80498266[];
extern char lbl_80497FE8[], lbl_80497FC0[];
extern char lbl_80497FB0[], lbl_80497F88[];
extern char lbl_80498256[], lbl_8049822F[];
extern char lbl_804AE768[], lbl_804AE740[];
extern char lbl_804981E9[], lbl_804981C2[];
extern char lbl_8049F2FF[], lbl_8049F2D8[];

static inline void *AssertMtx(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049832E, 0x28, lbl_80498308);
    return (char *)p + ofs;
}

static inline void *AssertTex(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804982F8, 0x4a, lbl_804982D2);
    return (char *)p + ofs;
}
static inline void *AssertTlut(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804982C2, 0x6b, lbl_8049829C);
    return (char *)p + ofs;
}

static inline void *AssertVtxPos(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049821F, 0x1d1, lbl_804981F9);
    return (char *)p + ofs;
}

static inline void *AssertVtxNrm(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049828C, 0xaf, lbl_80498266);
    return (char *)p + ofs;
}

static inline void *AssertVtxClr(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497FE8, 0xf3, lbl_80497FC0);
    return (char *)p + ofs;
}

static inline void *AssertVtxTex(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 0x1f) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497FB0, 0x154, lbl_80497F88);
    return (char *)p + ofs;
}

static inline void *AssertResMdl(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 0x1f) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498256, 0x17a, lbl_8049822F);
    return (char *)p + ofs;
}

static inline void *AssertResMat(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 0x1f) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AE768, 0x19d, lbl_804AE740);
    return (char *)p + ofs;
}

static inline void *AssertResTex(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 0x1f) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804981E9, 0x201, lbl_804981C2);
    return (char *)p + ofs;
}

static inline void *AssertResTlut(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 0x1f) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049F2FF, 0x25, lbl_8049F2D8);
    return (char *)p + ofs;
}

int fn_80317F38(int *self, int *src, int count)
{
    int tmp[2];
    int ok;
    int i;

    self[1] = 0;
    self[2] = 0;
    self[3] = 0;
    self[4] = 0;
    self[5] = 0;
    self[6] = 0;
    self[7] = 0;
    self[8] = 0;
    self[9] = 0;
    self[10] = 0;
    self[11] = 0;
    self[12] = 0;
    ok = 0;
    if (src != 0) {
        tmp[0] = src[0x3b];
        i = fn_80337C4C(tmp, count);
        if (i) {
            ok = 1;
        }
    }
    if (ok) {
        self[0] = (int)src;
        self[1] = count;
        self[2] = src[0x54] ? (int)src[0x54] + count * 0x104 : 0;
        NW4R_ASSERT3(self[2], lbl_8049832E, 0x28, lbl_80498308);
        self[3] = src[0x55] ? (int)src[0x55] + count * 0x64 : 0;
        NW4R_ASSERT3(self[3], lbl_804982F8, 0x4a, lbl_804982D2);
        self[4] = src[0x56] ? (int)src[0x56] + count * 0x248 : 0;
        NW4R_ASSERT3(self[4], lbl_804982C2, 0x6b, lbl_8049829C);
        self[5] = src[0x57] ? (int)src[0x57] + count * 0x28 : 0;
        NW4R_ASSERT3(self[5], lbl_8049821F, 0x1d1, lbl_804981F9);
        self[6] = src[0x58] ? (int)src[0x58] + count * 8 : 0;
        NW4R_ASSERT3(self[6], lbl_8049828C, 0xaf, lbl_80498266);
        self[7] = src[0x59] ? (int)src[0x59] + count * 0xc : 0;
        NW4R_ASSERT3(self[7], lbl_80497FE8, 0xf3, lbl_80497FC0);
        self[8] = src[0x5a] ? (int)src[0x5a] + count * 0x20 : 0;
        NW4R_ASSERT32(self[8], lbl_80497FB0, 0x154, lbl_80497F88);
        self[9] = src[0x5b] ? (int)src[0x5b] + count * 0x80 : 0;
        NW4R_ASSERT32(self[9], lbl_80498256, 0x17a, lbl_8049822F);
        self[10] = src[0x5c] ? (int)src[0x5c] + count * 0x40 : 0;
        NW4R_ASSERT32(self[10], lbl_804AE768, 0x19d, lbl_804AE740);
        self[11] = src[0x5d] ? (int)src[0x5d] + count * 0xa0 : 0;
        NW4R_ASSERT32(self[11], lbl_804981E9, 0x201, lbl_804981C2);
        self[12] = src[0x5e] ? (int)src[0x5e] + count * 0x200 : 0;
        NW4R_ASSERT32(self[12], lbl_8049F2FF, 0x25, lbl_8049F2D8);
    } else {
        self[0] = 0;
        self[1] = count;
        self[2] = 0;
        self[3] = 0;
        self[4] = 0;
        self[5] = 0;
        self[6] = 0;
        self[7] = 0;
        self[8] = 0;
        self[9] = 0;
        self[10] = 0;
        self[11] = 0;
        self[12] = 0;
    }
    return (int)self;
}
