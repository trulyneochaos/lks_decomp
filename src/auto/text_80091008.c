// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 pad0[4];
    u32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u8 padE[2];
    u32 unk10;
    u8 pad14[4];
    u8 buf[0x18];
} S80091008;

extern void OSReport(const char *fmt, ...);
extern u32 fn_803C1C54(u16, u16, u32, int, int);
extern void fn_803C1E38(void *buf, u32, u16, u16, u32, int, int, int);
extern void fn_803C208C(void *buf, int, int, int, int, int);
extern void fn_80325E9C(int size, void *fn, int prio);
extern void fn_80092710(void);
extern char lbl_804610A0[];
extern f32 lbl_80558CE8;
