// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 pad0[0x18];
    u8 state;
    u8 pad1[0x7];
    u8 unk20;
    short unk22;
    u8 unk24;
    u8 unk25;
    u8 pad2[0x2];
    void *unk28;
    u32 unk2c;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    u8 unk3c[4];
    u8 pad3[0x28];
    u8 unk68[4];
} Self800D88C4;

extern void fn_8015371C(void);
extern void *fn_80153EB4(void *, int);
extern void fn_801BB5A8(void);
extern int fn_801BC2A8(void);
extern void *fn_801BC238(void *, int);
extern void fn_801B9078(void *, int);
extern void fn_800D7EE8(void *, void *);
extern void fn_801B90D4(void *, void *, int);
extern void fn_801B9188(void *, void *, int);
extern void fn_801B91D4(void *, float);
extern void fn_801B91C0(void *, float);
extern float fn_8007235C(float);
extern float lbl_80555584;
extern float lbl_80559BC8;
