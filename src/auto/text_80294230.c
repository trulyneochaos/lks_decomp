// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef struct Blk { u32 ptr; u16 w[24]; } Blk;
typedef struct Chan { u8 used; u8 pad1[3]; void* voice; u32 pad8; s32 count; u8 idx[0x28]; } Chan;
typedef struct Strm {
    u8 pad0[0xdc]; s32 fmt; u8 pade0[8]; u32 e8; u8 pade[0x10]; u32 cnt;
    u8 pad100[0x1a]; u8 started; u8 active; u8 pad120[0xc]; s32 v12c; u8 pad130[8];
    u32 v138; u8 pad13c[0x14]; u32 v150; u8 pad154[0x6cc];
    void* v820; u8 pad824[4]; s32 nChan; s32 nBlk; s32 v830;
    Blk blk[16]; Chan chan[1];
} Strm;
extern char lbl_8047E4CC[];
extern void* GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void*);
extern void OSUnlockMutex(void*);
extern u32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(u32);
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern s32 fn_802955C8(Strm*, s32);
extern void fn_802929EC(void*, u32);
extern s32 fn_8029670C(Strm*, u32*, u32*, u32*);
extern void fn_802999D0(void*, void*, u32);
extern void fn_8029A864(void*, int);
extern void fn_80299C6C(void*);
extern void fn_80296104(Strm*, int);
extern void fn_80296644(Strm*);
