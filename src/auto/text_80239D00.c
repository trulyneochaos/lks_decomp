// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

void OSLockMutex(void* mutex);
void OSUnlockMutex(void* mutex);
int OSSendMessage(void* queue, void* msg, s32 flags);

typedef struct UnkEntry {
    u32 unk0;
    u8 pad[0x154 - 4];
    u32 unk154;
    u32 unk158;
    f32 unk15c;
    f32 unk160;
    f32 unk164;
    u8 pad2[0x1b0 - 0x168];
    u32 unk1b0;
} UnkEntry;

void fn_80239D00(u8* self, u32 a, u32 b, u32 c, u32 d, const f32* e) {
    UnkEntry* entry;
    u32 idx;
    u8* p;

    self[0x4c44] = 1;
    OSLockMutex(self + 0x4ad4);
    idx = ((u32*)self)[0x4ad0 / 4];
    self[0x4c44] = 0;
    entry = 0;
    p = self + idx * 0x1b8 + 0x13d0;
    if (*(u32*)p == 0) {
        self[0x4ad0] += 1;
        self[0x4ad0] &= 0x1f;
        entry = (UnkEntry*)p;
        OSUnlockMutex(self + 0x4ad4);
        ((u32*)entry)[0] = 4;
        ((u32*)entry)[0x154 / 4] = a;
        ((u32*)entry)[0x158 / 4] = b;
        *(f32*)((u8*)entry + 0x15c) = e[0];
        *(f32*)((u8*)entry + 0x160) = e[1];
        *(f32*)((u8*)entry + 0x164) = e[2];
        ((u32*)entry)[0x1b0 / 4] = d;
        OSLockMutex(self + 0x4aec);
        if (((u32*)entry)[0x1b0 / 4] != 0) {
            ((u32*)entry)[0x1b0 / 4] = 0;
            ((u32*)self)[0x3cc / 4] += 1;
        }
        OSUnlockMutex(self + 0x4aec);
        OSSendMessage(self + 0x32c, (void*)entry, 1);
    }
}
