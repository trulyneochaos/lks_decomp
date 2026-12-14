// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

void OSLockMutex(void* mutex);
void OSUnlockMutex(void* mutex);
int OSSendMessage(void* queue, void* msg, s32 flags);
char* strcpy(char* dest, const char* src);

typedef struct Entry {
    u32 state;
    char pad0[0x100];
    u32 count;
    char name[0x40];
    char pad1[0x4];
    u32 unk14c;
    char pad2[0x60];
    u32 unk1b0;
    u32 unk1b4;
} Entry;
