// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

void OSLockMutex(void* mutex);
void OSUnlockMutex(void* mutex);
int OSSendMessage(void* queue, void* msg, s32 flags);
char* strcpy(char* dest, const char* src);

typedef struct Entry {
    u32 state;
    u32 unk4;
    char pad0[0xfc];
    u32 count;
    char name[0x40];
    char pad1[0x4];
    u32 unk14c;
    char pad2[0x60];
    u32 unk1b0;
    u32 unk1b4;
} Entry;

void* fn_80239AB8(u8* self, u32 a, const s32* src, u32 b, char* name, u32 c, u32 d, u32 e, u32 f) {
    Entry* entry;
    u32 idx;
    u32 i;
    u32 c44 = 1;

    *(u8*)(self + 0x4c44) = c44;
    OSLockMutex(self + 0x4ad4);
    idx = *(u32*)(self + 0x4ad0);
    *(u8*)(self + 0x4c44) = 0;
    entry = 0;
    if (*(u32*)(self + idx * 0x1b8 + 0x13d0) == 0) {
        entry = (Entry*)(self + idx * 0x1b8 + 0x13d0);
        *(u32*)(self + 0x4ad0) = (idx + 1) & 0x1f;
        OSUnlockMutex(self + 0x4ad4);
        entry->state = c44;
        entry->unk4 = a;
        entry->count = b;
        for (i = 0; i < entry->count; i++) {
            ((u32*)entry)[i + 2] = src[i];
        }
        strcpy(entry->name, name);
        entry->unk14c = c;
        entry->unk1b0 = e;
        entry->unk1b4 = f;
        OSLockMutex(self + 0x4aec);
        if (entry->unk1b0 != 0) {
            entry->unk1b0 = 0;
            *(u32*)(self + 0x3cc) += 1;
        }
        OSUnlockMutex(self + 0x4aec);
        OSSendMessage(self + 0x32c, entry, 1);
    }
    return entry;
}
