// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 pad0[0x18];
    u8 state;
    u8 pad1[0xf];
    void *unk2c;
    u32 unk30;
    u32 unk34;
    u32 unk38;
    void *unk3c;
    f32 unk40;
    f32 unk44;
    u8 pad2[0x20];
    u8 unk68[4];
    u8 pad3[0x14];
    f32 unk80;
} Self800D8274;

extern int fn_80059AB4(void);
extern void *fn_801BB5A8(void);
extern int fn_801BC2A8(void);
extern int fn_801BC238(int);
extern void fn_801B9078(int, int, int);
extern void fn_800D7EE8(void *, void *);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern void fn_801B90D4(int, int, int);
extern void fn_801B9188(int, int, int);
extern void fn_801B91D4(int, int, float);
extern void fn_801B91C0(int, float);
extern float lbl_80559BB8;
extern float lbl_80559BC4;
