// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSIsThreadSuspended(void* p);
extern void OSLockMutex(void* p);
extern void OSSuspendThread(void* p);
extern void OSUnlockMutex(void* p);
typedef struct {
    char pad0[0x10];
    char field10[0x4ac4];
    char field4ad4[0x170];
    unsigned char flag;
} S802399D4;

void fn_802399D4(char* p)
{
    if (OSIsThreadSuspended(p + 0x10) == 0) {
        p[0x4c44] = 1;
        OSLockMutex(p + 0x4ad4);
        p[0x4c44] = 0;
        OSSuspendThread(p + 0x10);
        OSUnlockMutex(p + 0x4ad4);
    }
}
