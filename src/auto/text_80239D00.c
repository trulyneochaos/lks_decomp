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
} UnkEntry;
