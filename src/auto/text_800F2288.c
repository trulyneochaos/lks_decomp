// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct F2288Obj {
    unsigned char unk_0[8];
    unsigned char unk_8[4];
    int count;      /* 0xc */
    void *array;    /* 0x10 */
};

typedef struct F2288Obj F2288Obj;

struct F2288Entry {
    unsigned char unk_0[0x10];
    int unk_10;
    unsigned char unk_14[4];
    unsigned int flags;  /* 0x18 */
};

typedef struct F2288Entry F2288Entry;
