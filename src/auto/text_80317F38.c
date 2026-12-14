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

#define NW4R_MSG3 "NW4R:Failed assertion !((u32)p & 0x3)"
#define NW4R_MSG "NW4R:Failed assertion !((u32)p & 0x1f)"

static inline void *AssertMtx(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_resmat_ac.h", 0x28, NW4R_MSG3);
    }
    return (char *)p + ofs;
}

static inline void *AssertTex(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_restex_ac.h", 0x4a, NW4R_MSG3);
    }
    return (char *)p + ofs;
}
static inline void *AssertTlut(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_restlut_ac.h", 0x6b, NW4R_MSG3);
    }
    return (char *)p + ofs;
}

static inline void *AssertVtxPos(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_resvtx_ac.h", 0x1d1, NW4R_MSG3);
    }
    return (char *)p + ofs;
}

static inline void *AssertVtxNrm(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_resvtx_ac.h", 0xaf, NW4R_MSG3);
    }
    return (char *)p + ofs;
}

static inline void *AssertVtxClr(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_resvtx_ac.h", 0xf3, NW4R_MSG3);
    }
    return (char *)p + ofs;
}

static inline void *AssertVtxTex(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_resvtx_ac.h", 0x154, NW4R_MSG, 0, 0);
    }
    return (char *)p + ofs;
}

static inline void *AssertResMdl(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_resmdl_ac.h", 0x17a, NW4R_MSG, 0, 0);
    }
    return (char *)p + ofs;
}

static inline void *AssertResMat(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_resmat_ac.h", 0x19d, NW4R_MSG, 0, 0);
    }
    return (char *)p + ofs;
}

static inline void *AssertResTex(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_restex_ac.h", 0x201, NW4R_MSG, 0, 0);
    }
    return (char *)p + ofs;
}

static inline void *AssertResTlut(void *p, int ofs)
{
    if (((unsigned int)((char *)p + ofs) & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce("g3d_restlut_ac.h", 0x25, NW4R_MSG, 0, 0);
    }
    return (char *)p + ofs;
}

int fn_80317F38(int *self, int *src, int count)
{
    int tmp[2];
    int ok = 0;
    int *p;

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
    if (src != 0) {
        tmp[0] = src[0x3b];
        if (fn_80337C4C(tmp, count) != 0) {
            ok = 1;
        }
    }
    if (ok) {
        self[0] = (int)src;
        self[1] = count;
        p = (int *)src[0x54];
        self[2] = p ? (int)AssertMtx(p, count * 0x104) : 0;
        p = (int *)src[0x55];
        self[3] = p ? (int)AssertTex(p, count * 0x64) : 0;
        p = (int *)src[0x56];
        self[4] = p ? (int)AssertTlut(p, count * 0x248) : 0;
        p = (int *)src[0x57];
        self[5] = p ? (int)AssertVtxPos(p, count * 0x28) : 0;
        p = (int *)src[0x58];
        self[6] = p ? (int)AssertVtxNrm(p, count * 8) : 0;
        p = (int *)src[0x59];
        self[7] = p ? (int)AssertVtxClr(p, count * 0xc) : 0;
        p = (int *)src[0x5a];
        self[8] = p ? (int)AssertVtxTex(p, count * 0x20) : 0;
        p = (int *)src[0x5b];
        self[9] = p ? (int)AssertResMdl(p, count * 0x80) : 0;
        p = (int *)src[0x5c];
        self[10] = p ? (int)AssertResMat(p, count * 0x40) : 0;
        p = (int *)src[0x5d];
        self[11] = p ? (int)AssertResTex(p, count * 0xa0) : 0;
        p = (int *)src[0x5e];
        self[12] = p ? (int)AssertResTlut(p, count * 0x200) : 0;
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
