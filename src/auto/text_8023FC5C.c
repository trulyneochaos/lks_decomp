// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u16 unk_0x0[16];
    u16 unk_0x20;
    u16 unk_0x22;
    u8 unk_0x24[0xc];
} Slot;

typedef struct {
    u8 pad[0x14];
    u32 unk_0x14[4];
    u8 pad2[0x1f1c - 0x24];
    u8 unk_0x1f1c[0x67e4 - 0x1f1c];
    u8 unk_0x67e4[0x6a00 - 0x67e4];
} NewMgr;

typedef struct {
    u8 pad[0x1f1c];
    u8 unk_0x1f1c[0x24 * 10];
    u8 unk_0x22d4[0x67e4 - 0x22d4];
    u8 unk_0x67e4[0x6a00 - 0x67e4];
} Mgr2;

#pragma use_lmw_stmw on
extern char lbl_80477B08[];
extern void OSReport(const char *, ...);
extern int fn_802B5A8C(void *);
extern void fn_802B3458(void *, void *, void *, int);
extern void fn_80059AB4(void);
extern void fn_8005E180(void);
extern int fn_800994B4(void);
int fn_8023FC5C(Slot *dummy)
{
    return 0;
}
