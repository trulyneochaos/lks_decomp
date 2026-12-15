// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct F2478Obj {
    unsigned char unk_0[8];
    unsigned char unk_8[0xc];
    int count;      /* 0x14 */
    void *unk_18;
};

struct F2478Entry {
    unsigned char unk_0[0x10];
};

struct F2478TlutObj {
    unsigned char unk_0[0x1c];
    unsigned short unk_1c;
};

struct F2478Sprites {
    unsigned char unk_0[0x10];
};

typedef struct F2478Obj F2478Obj;
typedef struct F2478Entry F2478Entry;
typedef struct F2478TlutObj F2478TlutObj;
typedef struct F2478Sprites F2478Sprites;
