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
    unsigned char pad0[0x20];
    void *mpFileHeader;  /* 0x20 */
    void *mpResBlock;    /* 0x24 */
    void *mpTagBlock;    /* 0x28 */
    void *mpResAccessor; /* 0x2c */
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
