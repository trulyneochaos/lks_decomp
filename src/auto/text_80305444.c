// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern int fn_80333878(void *self, int idx);
extern int fn_80333D18(void *self, int idx);
extern void fn_8033A734(void **self, void **pData, unsigned short *pW, unsigned short *pH, int *pFmt, int *pWrapS, int *pWrapT, unsigned char *pMip);
extern void fn_8033A570(void **self, void **pData, unsigned short *pW, unsigned short *pH, int *pFmt, int *pWrapS, int *pWrapT, unsigned char *pMip);
extern void GXInitTexObjCI(void *tex, void *img, unsigned short w, unsigned short h, int fmt, int wrapS, int wrapT, int mipmap, unsigned int tlut);
extern void GXInitTexObj(void *tex, void *img, unsigned short w, unsigned short h, int fmt, int wrapS, int wrapT, int mipmap);
extern void GXInitTexObjLOD(void *tex, int minFilt, int magFilt, float minLod, float maxLod, float lodBias, int biasClamp, int doEdgeLod, int aniso);
extern void GXGetTexObjLODAll(void *tex, int *minFilt, int *magFilt, float *minLod, float *maxLod, float *lodBias, unsigned char *biasClamp, unsigned char *doEdgeLod, int *aniso);
extern int GXGetTexObjWrapS(void *tex);
extern int GXGetTexObjWrapT(void *tex);
extern void GXInitTlutObj(void *tlut, void *lut, int fmt, unsigned short nEntries);
extern char lbl_8049BDB0[];
extern char lbl_8049BD90[];
extern char lbl_8049BE18[];
extern char lbl_8049BDFC[];
extern char lbl_8049BE48[];
extern char lbl_8049BE2C[];
extern char lbl_80555744;
extern char lbl_80555750;
extern char lbl_80556A9C;
extern char lbl_80556AA0;
extern char lbl_80556AA4;

typedef struct {
    unsigned char unk_00[0x10];
    int unk_10;
    unsigned short unk_14;
    unsigned short unk_16;
    int unk_18;
    unsigned short unk_1C;
    unsigned short unk_1E;
    unsigned char unk_20[4];
    void *unk_24;
} TexRes;

typedef struct {
    unsigned char unk_00[0x18];
    void *unk_18;
    unsigned short unk_1C;
    unsigned char pad_1E[2];
    unsigned char unk_20[4];
    void *unk_24;
    int unk_28;
    unsigned char pad_2C[4];
    unsigned char unk_30;
} TlutRes;
