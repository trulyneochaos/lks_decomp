// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk801332BC_Opt {
    void *vtable;
    unsigned char pad[4];
    void *obj1;
    unsigned char pad1[4];
    unsigned char buf[0xb0];
    void *fn112;
} Unk801332BC_Opt;

typedef struct Unk801332BC_Node {
    unsigned short a;
    short b;
    unsigned char pad[0x40];
    void *arg;
    unsigned char pad1[4];
    unsigned short a2;
    short b2;
    unsigned char pad2[4];
    void *next;
} Unk801332BC_Node;

typedef struct Unk801332BC {
    unsigned char pad[4];
    void *ctx;
    unsigned char pad1[0xc];
    void *unk10;
    unsigned char buf[0xd8];
    void *unkf4;
    unsigned short id;
    unsigned char pad3[2];
    unsigned short unk11c;
    unsigned char pad4[8];
    unsigned char unk124;
    unsigned char pad5[3];
    void *unk128;
} Unk801332BC;

extern int sprintf(char *, const char *, ...);
extern char lbl_80466E70[];
unsigned short fn_80132240(void *p, unsigned short idx);

