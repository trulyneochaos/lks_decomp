extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);

#define OSLockInterrupts(lp) ((*(lp) = OSDisableInterrupts()), (void)0)
#define OSUnlockInterrupts(lp) (OSRestoreInterrupts(*(lp)))

void SetVe__Q44nw4r3snd6detail7AxVoiceFff(u8 *self, float a, float b)
{
    int lock1;
    int lock2;

    OSLockInterrupts(&lock1);
    if (*(u32 *)self == 0) {
        OSUnlockInterrupts(&lock1);
        return;
    }
    OSLockInterrupts(&lock2);
    if (*(u32 *)self == 0) {
        OSUnlockInterrupts(&lock2);
        return;
    }
    if (self[0xc] != 0) {
        self[0xc] = 0;
        *(s16 *)(self + 8) = (s16)(32767.0f * a);
        *(s16 *)(self + 0xe) = (s16)(32767.0f * b);
    }
    OSUnlockInterrupts(&lock2);
    OSUnlockInterrupts(&lock1);
}

}
