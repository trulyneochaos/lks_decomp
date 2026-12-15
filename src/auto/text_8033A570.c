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
    unsigned int mipmap_level;
    float min_lod;
    float max_lod;
} ResTexData;

typedef struct {
    ResTexData *pData;
} Obj;
