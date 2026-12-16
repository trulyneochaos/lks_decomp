// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void *vptr;
    void *field4;
    int field8;
    unsigned short fieldC;
    void *field10;
} Sub8013227C;

typedef struct {
    void *vptr;
    void *field4;
    int field8;
    unsigned short fieldC;
    void *field10;
    int entries[16];
    int moreEntries[32];
    int pad;
    int fieldF4;
    char subF8[0x30];
    void *field118;
    unsigned short field11c;
    int field120;
    unsigned char field124;
} Obj8013227C;

typedef struct {
    char pad0[0x10];
    void (*field10)(void *);
    char pad14[0x10];
} VTable8013227C;

extern char lbl_8049F5B0[];
extern unsigned char lbl_8055A808;
extern void fn_8007288C(void *);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, void *, int, int);
extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *, short);
typedef void (*Fn8013227C)(void *);

