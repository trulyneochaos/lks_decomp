// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;
typedef struct V4 { float x, y, z, w; } V4;

struct Sub {
    int unk0;
    int unk4;
};

typedef struct Obj {
    void *vtable;
    float unk4;
    float unk8;
    float unkc;
    float unk10;
    float unk14;
    float unk18;
    float unk1c;
    float unk20;
    float unk24;
} Obj;
