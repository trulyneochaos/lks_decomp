// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    unsigned short a;
    unsigned short b;
    unsigned short c;
} Tri;

typedef struct {
    float x, y;
} Box2;

typedef struct {
    /* 0x000 */ int unk_0;
    /* 0x004 */ void *unk_4;
    /* 0x008 */ void *unk_8;
    /* 0x00c */ Tri *unk_c;
    /* 0x010 */ void *unk_10;
} Ctx;

typedef struct {
    void *unk_0;
    void *unk_4;
    float *unk_8;
    float *unk_c;
    float *unk_10;
    float *unk_14;
    float *unk_18;
    float *unk_1c;
    float *unk_20;
    float *unk_24;
    float *unk_28;
    float *unk_2c;
    float *unk_30;
    float *unk_34;
    float *unk_38;
    float *unk_3c;
    float *unk_40;
    float *unk_44;
    float *unk_48;
    float *unk_4c;
    float *unk_50;
    Tri *unk_54;
} Entry;
