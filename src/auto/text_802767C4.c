// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
void fn_802767C4(u8 *self, float a, float b)
{
    int saved1;
    int saved2;

    saved1 = OSDisableInterrupts();
    if (*(u32 *)self == 0) {
        OSRestoreInterrupts(saved1);
        return;
    }
    saved2 = OSDisableInterrupts();
    if (*(u32 *)self == 0) {
        OSRestoreInterrupts(saved2);
        return;
    }
    if (self[0xc] != 0) {
        self[0xc] = 0;
        *(s16 *)(self + 8) = (s16)(32767.0f * a);
        *(s16 *)(self + 0xe) = (s16)(32767.0f * b);
    }
    OSRestoreInterrupts(saved2);
    OSRestoreInterrupts(saved1);
}
typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;

#define OSLockInterrupts(lp) ((*(lp) = OSDisableInterrupts()), (void)0)
#define OSUnlockInterrupts(lp) (OSRestoreInterrupts(*(lp)))
