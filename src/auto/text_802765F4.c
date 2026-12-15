// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#define u8 unsigned char
#define u16 unsigned short
#define u32 unsigned long
#define BOOL int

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
