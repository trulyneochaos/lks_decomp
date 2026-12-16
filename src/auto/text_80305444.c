// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern int fn_80333878(void *self, int idx);
extern int fn_80333D18(void *self, int idx);
extern void fn_8033A734(void *self, void *pData, unsigned short *pW, unsigned short *pH, int *pFmt, float *pWrapS, float *pWrapT, unsigned char *pMip);
extern void fn_8033A570(void *self, void *pData, unsigned short *pW, unsigned short *pH, int *pFmt, float *pWrapS, float *pWrapT, unsigned char *pMip);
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

void fn_80305444(void *self, void *arg2, unsigned char *arg3)
{
    unsigned char texNum;
    int i;
    int wrapS;
    int wrapT;
    int fmt;
    int minFilt;
    int magFilt;
    int aniso;
    float minLod;
    float maxLod;
    float lodBias;
    unsigned char biasClamp;
    unsigned char doEdgeLod;
    void *texObj;
    void *img;
    unsigned short w;
    unsigned short h;
    int mip;
    void *res;
    void *data;
    int fmt2;
    void *tlutData;
    unsigned short nEntries;

    texNum = arg3[0];
    i = 0;
    while (texNum != 0) {
        if (texNum & 1) {
            fmt = *(int *)(arg3 + i * 4 + 4);
            texObj = (void *)fn_80333878(self, i);
            GXGetTexObjLODAll(texObj, &minFilt, &magFilt, &minLod, &maxLod, &lodBias,
                              &biasClamp, &doEdgeLod, &aniso);
            wrapS = GXGetTexObjWrapS(texObj);
            wrapT = GXGetTexObjWrapT(texObj);
            if (fmt == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744,
                                           &lbl_80556A9C);
            }
            if ((*(unsigned int *)((char *)fmt + 0x18) & 1) != 0) {
                fn_8033A734((int *)&fmt, &img, &w, &h, &fmt2, &minLod, &maxLod, (unsigned char *)&mip);
                GXInitTexObjCI(texObj, img, w, h, fmt2, wrapS, wrapT, mip, 0);
            } else {
                fn_8033A570((int *)&fmt, &img, &w, &h, &fmt2, &minLod, &maxLod, (unsigned char *)&mip);
                GXInitTexObj(texObj, img, w, h, fmt2, wrapS, wrapT, mip);
            }
            GXInitTexObjLOD(texObj, minFilt, magFilt, minLod, maxLod, lodBias, biasClamp,
                            doEdgeLod, aniso);
        }
        texNum >>= 1;
        i++;
    }
    texNum = arg3[1];
    i = 0;
    while (texNum != 0) {
        if (texNum & 1) {
            res = *(void **)((char *)arg3 + i * 4 + 0x24);
            if (res == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE18, 0x2a, lbl_8049BDFC, &lbl_80555750,
                                           &lbl_80556AA4);
            }
            if (*(int *)((char *)res + 0x10) != 0) {
                data = (char *)res + *(int *)((char *)res + 0x10);
            } else {
                data = 0;
            }
            if (res == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE48, 0x2a, lbl_8049BE2C, &lbl_80555750,
                                           &lbl_80556AA0);
            }
            tlutData = *(void **)((char *)res + 0x18);
            if (res == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE48, 0x2a, lbl_8049BE2C, &lbl_80555750,
                                           &lbl_80556AA0);
            }
            nEntries = *(unsigned short *)((char *)res + 0x1C);
            fmt = fn_80333D18(arg2, i);
            GXInitTlutObj((void *)fmt, data, (int)tlutData, nEntries);
        }
        texNum >>= 1;
        i++;
    }
}
