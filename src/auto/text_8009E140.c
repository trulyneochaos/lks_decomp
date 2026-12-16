// Code of main that had no source file yet: decomp.wtf gave it this one.
typedef unsigned char u8;
typedef unsigned int u32;

typedef struct { u8 r, g, b, a; } GXColor;

typedef struct {
    u8 pad[0x54];
    void *unk54;
    void *unk58;
    int unk60;
    int unk64;
    int unk68;
    float unk6c;
    float unk70;
    u8 unk74;
    u8 unk75;
    u8 unk76;
} Obj;

extern float lbl_80559160;
extern float lbl_80559150;
extern float lbl_8055917C;
extern double lbl_80559190;
extern u8 lbl_805591B8;
extern u8 lbl_805591B9;
extern u8 lbl_805591BA;
extern u8 lbl_805591BB;
extern u8 lbl_805591BC;
extern u8 lbl_805591BD;
extern u8 lbl_805591BE;
extern u8 lbl_805591BF;
extern float lbl_805591C0;
extern float lbl_805591C4;
extern float lbl_805591C8;
extern float lbl_805591CC;

extern void GXSetTevKColor(int, GXColor);
extern void GXBegin(int, int, int);
extern void fn_8008D38C(void *, void *, void *);
extern void fn_8009E120(float, float);
extern void fn_8009E130(float, float);
// split_file divides it into the game's real files (file_status shows its range).
