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
    u32 unk114[0x1d];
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

void fn_80239BDC(u8* self, u32 a, const f32* b, u32 c, const char* name, u32 d, u32 e, u32 f) {
    UnkEntry8023BDC* entry;
    u32 idx;
    u32 i;

    self[0x4c44] = 1;
    OSLockMutex(self + 0x4ad4);
    idx = ((u32*)self)[0x4ad0 / 4];
    self[0x4c44] = 0;
    entry = 0;
    if (*(u32*)(self + idx * 0x1b8 + 0x13d0) == 0) {
        entry = (UnkEntry8023BDC*)(self + idx * 0x1b8 + 0x13d0);
        ((u32*)self)[0x4ad0 / 4] = (idx + 1) & 0x1f;
        OSUnlockMutex(self + 0x4ad4);
        entry->unk0 = 2;
        entry->unk4 = a;
        entry->unk100 = c;
        for (i = 0; i < entry->unk100; i++) {
            entry->unk8[i] = ((u32*)b)[i];
        }
        strcpy((char*)entry + 0x10c, name);
        entry->unk1b0 = f;
        entry->unk1b4 = e;
        entry->unk198 = d;
        OSLockMutex(self + 0x4aec);
        if (entry->unk1b0 != 0) {
            entry->unk1b0 = 0;
            ((u32*)self)[0x3cc / 4] += 1;
        }
        OSUnlockMutex(self + 0x4aec);
        OSSendMessage(self + 0x32c, entry, 1);
    }
}
