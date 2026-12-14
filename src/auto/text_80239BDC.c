// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "string.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

extern void OSLockMutex(void* mutex);
extern void OSUnlockMutex(void* mutex);
extern int OSSendMessage(void* queue, void* msg, s32 flags);

typedef struct UnkEntry8023BDC {
    u32 unk0;
    u32 unk4;
    u32 unk8[0x3e];
    s32 unk100;
    u32 unk104[0x1d];
    u32 unk178;
    u32 unk17c;
    u32 unk180;
    u32 unk184;
    u32 unk188;
    u32 unk18c;
    u32 unk190;
    u32 unk194;
    u32 unk198;
    u32 unk19c;
    u32 unk1a0;
    u32 unk1a4;
    u32 unk1a8;
    u32 unk1ac;
    u32 unk1b0;
    u32 unk1b4;
} UnkEntry8023BDC;
