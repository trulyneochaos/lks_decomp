// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80492304[];
extern char lbl_804B1318[];
extern char lbl_804B12D8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int TestFileHeader__Q34nw4r3lyt6detailFRCQ44nw4r3lyt3res16BinaryFileHeaderUl(unsigned int *, unsigned int);

typedef struct
{
    void *mpFileHeader;  /* 0x00 */
    void *mpResBlock;    /* 0x04 */
    void *mpTagBlock;    /* 0x08 */
    void *mpResAccessor; /* 0x0c */
} AnimResourceRes;

typedef struct
{
    unsigned char sign[4];
    unsigned short byteOrder;
    unsigned short version;
    unsigned int fileSize;
    unsigned short headerSize;
    unsigned short dataBlocks;
} BinaryFileHeader;

typedef struct
{
    unsigned char kind[4];
    unsigned int size;
} DataBlockHeader;

#define FILESIGNATURE_RLAN 0x524c414e
#define DATABLOCKKIND_PANEANIMTAG 0x70617431
#define DATABLOCKKIND_PANEANIMINFO 0x70616931
#define DATABLOCKKIND_PANEANIMSHARE 0x70616831

static inline void InitAnimRes(AnimResourceRes *p)
{
    p->mpFileHeader = 0;
    p->mpResBlock = 0;
    p->mpTagBlock = 0;
}

static inline void SetAnimResource(AnimResourceRes *p, const void *anmResBuf)
{
    const BinaryFileHeader *pFileHeader = (const BinaryFileHeader *)anmResBuf;
    const DataBlockHeader *pBlock;
    int i;

    if (!TestFileHeader__Q34nw4r3lyt6detailFRCQ44nw4r3lyt3res16BinaryFileHeaderUl((unsigned int *)pFileHeader, FILESIGNATURE_RLAN)) {
        return;
    }
    if (!((unsigned int)((pFileHeader->version >> 8) & 0xff) == 0 &&
          (unsigned int)(pFileHeader->version & 0xff) >= 8 &&
          (unsigned int)(pFileHeader->version & 0xff) <= 10)) {
        return;
    }
    p->mpFileHeader = (void *)pFileHeader;
    pBlock = (const DataBlockHeader *)((const char *)pFileHeader + pFileHeader->headerSize);
    for (i = 0; i < ((const BinaryFileHeader *)p->mpFileHeader)->dataBlocks; i++) {
        switch (*(const unsigned int *)pBlock->kind) {
        case DATABLOCKKIND_PANEANIMTAG:
            p->mpTagBlock = (void *)pBlock;
            break;
        case DATABLOCKKIND_PANEANIMSHARE:
            p->mpResAccessor = (void *)pBlock;
            break;
        case DATABLOCKKIND_PANEANIMINFO:
            p->mpResBlock = (void *)pBlock;
            break;
        }
        pBlock = (const DataBlockHeader *)((const char *)pBlock + pBlock->size);
    }
}

static int ok_version(const BinaryFileHeader *pFileHeader)
{
    unsigned short v = pFileHeader->version;
    int a, b;
    a = (unsigned int)((v >> 8) & 0xff);
    b = (unsigned int)(v & 0xff);
    if (a == 0 && b >= 8 && b <= 10) {
        return 1;
    }
    return 0;
}

void fn_80381314(AnimResourceRes *p, const void *pResAccessor)
{
    const BinaryFileHeader *pFileHeader;
    const DataBlockHeader *pBlock;
    unsigned int sig;
    int ok;
    int i;

    if (pResAccessor == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x2a8, lbl_80492304 + 0x354);
    }

    p->mpFileHeader = 0;
    p->mpResBlock = 0;
    p->mpTagBlock = 0;
    p->mpResAccessor = 0;
    SetAnimResource(p, pResAccessor);

    {
        const BinaryFileHeader *pFileHeader = (const BinaryFileHeader *)pResAccessor;
        sig = FILESIGNATURE_RLAN;
        if (!TestFileHeader__Q34nw4r3lyt6detailFRCQ44nw4r3lyt3res16BinaryFileHeaderUl((unsigned int *)pFileHeader, sig)) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x2b0, lbl_80492304 + 0x37e);
            return;
        }
    }
    pFileHeader = (const BinaryFileHeader *)pResAccessor;

    ok = 0;
    if ((unsigned int)((pFileHeader->version >> 8) & 0xff) == 0 &&
        (unsigned int)(pFileHeader->version & 0xff) >= 8 &&
        (unsigned int)(pFileHeader->version & 0xff) <= 10) {
        ok = 1;
    }
    if (!ok) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804B1318, 0x56, lbl_804B12D8, 0, 8);
    }
    if (!ok) {
        return;
    }

    p->mpFileHeader = (void *)pFileHeader;
    pBlock = (const DataBlockHeader *)((const char *)pFileHeader + pFileHeader->headerSize);
    for (i = 0; i < ((const BinaryFileHeader *)p->mpFileHeader)->dataBlocks; i++) {
        switch (*(const unsigned int *)pBlock->kind) {
        case DATABLOCKKIND_PANEANIMTAG:
            p->mpTagBlock = (void *)pBlock;
            break;
        case DATABLOCKKIND_PANEANIMSHARE:
            p->mpResAccessor = (void *)pBlock;
            break;
        case DATABLOCKKIND_PANEANIMINFO:
            p->mpResBlock = (void *)pBlock;
            break;
        }
        pBlock = (const DataBlockHeader *)((const char *)pBlock + pBlock->size);
    }

    if (p->mpResBlock == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x2d0, lbl_80492304 + 0x399);
    }
}
