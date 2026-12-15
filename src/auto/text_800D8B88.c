// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
typedef unsigned char u8;
typedef float f32;

class AnimSlot_8B88 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void getPos(void *out);
};

struct Vec3_8B88 {
    f32 x;
    f32 y;
    f32 z;
};

struct AnimObj_8B88 {
    u8 pad0[0x20];
    short field20;
    u8 pad22;
    u8 field23;
    f32 field24;
    f32 field28;
    Vec3_8B88 pos;
    f32 field38;
    f32 mtx[3][4];
    unsigned int field6c;
};
