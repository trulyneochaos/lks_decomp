// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct fn_803204A8_vt fn_803204A8_vt;

struct fn_803204A8_vt {
    u8 pad_0x00[0x14];
    void* (*vfn_0x14)(const void* self);
};

typedef struct fn_803204A8_obj {
    const fn_803204A8_vt* mVt;
} fn_803204A8_obj;
