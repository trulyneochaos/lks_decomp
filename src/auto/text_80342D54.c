// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec_80342D54;
typedef struct {
    unsigned char flag;
    unsigned char pad[3];
    float *unk4;
    unsigned char pad2[0x2c];
    Vec_80342D54 v34;
    unsigned char pad3[0x10];
} Child_80342D54;
typedef struct {
    unsigned char unk00[4];
    Child_80342D54 *children;
    unsigned int count;
    unsigned int pad0;
    Vec_80342D54 vec0;
    Vec_80342D54 vec1;
    Vec_80342D54 sca;
    Vec_80342D54 pos;
    Vec_80342D54 rot;
    int version;
} Obj_80342D54;
