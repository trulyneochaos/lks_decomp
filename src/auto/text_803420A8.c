// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern u8 lbl_804AFFDC;
extern u8 lbl_804AFFB8;
extern f32 lbl_8055E790;
extern f32 lbl_8055E794;
extern f32 lbl_8055E798;
extern f32 lbl_8055E79C;
void fn_800724AC(float* v);

typedef struct {
    const u32* table;
    u32 unk_08;
    u8 pad_0c[0x20];
    u8 unk_2c;
    u8 pad_2d[0x3];
    u8 unk_30;
    u8 pad_31[0x1f];
    u32 unk_50;
    u8 unk_54;
    u8 unk_55;
    u8 pad_56[0x2];
    f32 unk_58[8];
    f32 unk_78;
} Sub;


void fn_803420A8(void* obj)
{
    u32* dst = (u32*)obj;
    u32* src = (u32*)&lbl_804AFFB8;
    f32 v;

    *(u32*)obj = (u32)&lbl_804AFFDC;
    *(u8*)((char*)obj + 0x2c) = 0;
    *(u32*)((char*)obj + 0x28) = 0;
    dst[1] = src[0];
    dst[2] = src[1];
    dst[3] = src[2];
    dst[4] = src[3];
    dst[5] = src[4];
    dst[6] = src[5];
    dst[7] = src[6];
    dst[8] = src[7];
    dst[9] = src[8];
    *(u8*)((char*)obj + 0x30) = 0;
    *(u32*)((char*)obj + 0x50) = 0xffffffff;
    *(u8*)((char*)obj + 0x54) = 0;
    *(u8*)((char*)obj + 0x55) = 0;
    fn_800724AC((float*)((char*)obj + 0x58));
    v = lbl_8055E790;
    *(f32*)((char*)obj + 0x64) = v;
    *(f32*)((char*)obj + 0x68) = lbl_8055E794;
    *(f32*)((char*)obj + 0x6c) = v;
    *(f32*)((char*)obj + 0x70) = v;
    *(f32*)((char*)obj + 0x74) = lbl_8055E798;
    *(f32*)((char*)obj + 0x78) = v;
    *(f32*)((char*)obj + 0x7c) = v;
    *(f32*)((char*)obj + 0x80) = lbl_8055E79C;
    *(f32*)((char*)obj + 0x84) = v;
    *(f32*)((char*)obj + 0x88) = v;
    *(f32*)((char*)obj + 0x8c) = lbl_8055E798;
    *(f32*)((char*)obj + 0x90) = v;
    fn_800724AC((float*)((char*)obj + 0x94));
}
