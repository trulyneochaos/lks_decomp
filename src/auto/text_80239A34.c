// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad0[0xd];
    unsigned char f0d;
    char pad1[0x2];
    char a10[0x4ac4];
    char a4ad4[0x18];
    char a4aec[0x158];
    unsigned char f4c44;
} S80239A34;
extern int OSIsThreadSuspended(void *);
extern int OSResumeThread(void *);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);

void fn_80239A34(char *self)
{
    if (OSIsThreadSuspended(self + 0x10) != 0) {
        *(unsigned char *)(self + 0x4c44) = 1;
        OSLockMutex(self + 0x4ad4);
        *(unsigned char *)(self + 0x4c44) = 0;
        while (OSResumeThread(self + 0x10) > 0) {
        }
        OSUnlockMutex(self + 0x4ad4);
    }
    OSLockMutex(self + 0x4aec);
    *(unsigned char *)(self + 0xd) = 0;
    OSUnlockMutex(self + 0x4aec);
}
