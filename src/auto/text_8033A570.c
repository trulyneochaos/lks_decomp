// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049BDB0[];
extern char lbl_8049BD90[];
extern char lbl_80555744;
extern char lbl_80556D68;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

typedef struct {
    char pad[0x10];
    int toTexData;
    char pad14[4];
    unsigned int flag;
    unsigned short width;
    unsigned short height;
    unsigned int fmt;
    unsigned int mipmap_level:1;
    unsigned int mipmap_level2:31;
    float min_lod;
    float max_lod;
} ResTexData;

typedef struct {
    ResTexData *pData;
} Obj;

static int chk(Obj *self)
{
    if (self->pData == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556D68);
    return 1;
}

int fn_8033A570(Obj *self, void **ppTexData, unsigned short *pWidth, unsigned short *pHeight,
                unsigned int *pFormat, float *pMinLod, float *pMaxLod, unsigned char *pMipMap)
{
    ResTexData *p;

    if (self->pData == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556D68);
    p = self->pData;
    if (p->flag & 1)
        return 0;

    if (ppTexData) {
        if (self->pData == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556D68);
        *ppTexData = self->pData->toTexData ? (char *)self->pData + self->pData->toTexData : 0;
    }
    if (pWidth) {
        if (self->pData == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556D68);
        *pWidth = self->pData->width;
    }
    if (pHeight) {
        if (self->pData == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556D68);
        *pHeight = self->pData->height;
    }
    if (pFormat)
        *pFormat = p->fmt;
    if (pMinLod)
        *pMinLod = p->min_lod;
    if (pMaxLod)
        *pMaxLod = p->max_lod;
    if (pMipMap)
        *pMipMap = (p->mipmap_level & 0x80000000u) != 0;
    return 1;
}
