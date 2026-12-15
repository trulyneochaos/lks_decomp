// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x4];
    void *mAnimFileAry;
    unsigned short field_10;
    unsigned short field_12;
    unsigned short field_14[6];
    char pad1c[8];
    unsigned char field_26;
} Anim;

typedef struct {
    char pad[0x8];
    void *field_8;
    unsigned short field_10;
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
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_80389324(void *, void *);
extern void fn_803883E4(void *, void *);
