// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0xc];
    void *mFileAry;
} Anim;

typedef struct {
    char pad[8];
    void *mAnimLinkAry;
    void *mAnimLink;
    unsigned short mAnimLinkNum;
} AnimFile;

typedef struct {
    char pad[8];
    int field_8;
    void *field_10;
    unsigned short field_14;
    unsigned char field_15;
} UnkStruct;

typedef struct {
    char pad[8];
    Anim *anim;
    unsigned short idx;
    unsigned char flag;
    char pad2;
} AnimLink;

extern char lbl_80492304[];
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_80389324(void *, void *);
extern void fn_803883E4(void *, void *);
