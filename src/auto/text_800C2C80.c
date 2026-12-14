// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x18];
    unsigned char unk18;
    char pad19[9];
    short unk22;
    char pad24[0x5e];
    unsigned char unk82;
    char pad83[7];
    unsigned char unk8a;
} Obj;

typedef char Buf[0x258];

extern void fn_801C62F0(void *a, short b);
extern void fn_8023E494(void);
extern void fn_8023EFC8(void);
extern void *fn_800C30EC(Obj *self);
extern void fn_801CAF1C(Buf *b, void *a, void *c, int d);
extern void fn_801C2FC8(void *self, char *b);
extern void *fn_8019BAA0(void);
extern int fn_8019E388(void *a, int b);
extern void fn_8019DAB4(void *a, int b);
extern void fn_8019C0B4(void *a, int b);
extern char lbl_8046361D[];
extern char lbl_8046361D2[];
