// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Node80117980 {
    void *p;
    char pad[2];
    unsigned char flag6;
    char pad1[5];
    int field_c;
};

struct Self80117980 {
    char pad0[0x9c0];
    struct Node80117980 *nodes[0x20];
    unsigned char unk_a40;
    unsigned char unk_a41;
};

extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

