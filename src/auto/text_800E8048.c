// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } Vec4;
typedef struct {
    Vec4 pos;
    Vec4 unk10;
    Vec4 unk20;
    u8 pad30[0x28];
    u8 flags;
    u8 pad59[7];
    void *field60;
    u8 pad68[8];
    Vec4 unk70;
} Target;
