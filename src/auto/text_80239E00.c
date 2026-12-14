// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "string.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern void OSLockMutex(void* mutex);
extern void OSUnlockMutex(void* mutex);
extern int OSSendMessage(void* queue, void* msg, s32 flags);
extern int fn_8006E654(const char* fmt, const char* name, u32 a, u32 b, void* c, void* d, void* e);
extern char lbl_804D6FBC[];

typedef struct UnkEntry80239E00 {
    u32 unk0;
    u32 pad[0x168 / 4 - 1];
    char name[0x40];
    u32 unk1a8;
    u32 unk1ac;
    u32 unk1b0;
    u32 unk1b4;
} UnkEntry80239E00;
