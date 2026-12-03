// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    float x;
    float y;
    float z;
} Vec3;

typedef struct
{
    unsigned char pad[0x2C];
    Vec3 pos;
} Obj;

extern float fn_803A7628(Vec3 *);

extern Vec3 lbl_804D9990;

