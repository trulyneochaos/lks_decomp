// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef int BOOL;

typedef struct {
    u8* buf;
    u32 flags;
    u32 unk8;
    u32 unkc;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u32 unk18;
} SndThing;

extern BOOL OSDisableInterrupts(void);
extern void OSRestoreInterrupts(BOOL);
extern void* memcpy(void*, const void*, u32);
