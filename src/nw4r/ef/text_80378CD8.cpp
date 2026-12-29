// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;

extern "C" {
BOOL OSDisableInterrupts(void);
void OSRestoreInterrupts(BOOL);
}

typedef struct {
    u16 on;
    u16 xn1;
    u16 xn2;
    u16 yn1;
    u16 yn2;
    u16 b0;
    u16 b1;
    u16 b2;
    u16 a1;
    u16 a2;
} RmtIIR;

typedef struct AutoInterruptLock {
    volatile int mIntrStatus;
} AutoInterruptLock;

static inline void LockCtor(AutoInterruptLock *l) {
    l->mIntrStatus = OSDisableInterrupts();
}

static inline void LockDtor(AutoInterruptLock *l) {
    OSRestoreInterrupts(l->mIntrStatus);
}

extern void GetRemoteFilterCoefs__Q44nw4r3snd6detail4UtilFiPUsPUsPUsPUsPUs(int, u16*, u16*, u16*, u16*, u16*);
extern void SetVoiceRmtIIRCoefs__Q44nw4r3snd6detail17AxVoiceParamBlockFUse(int*, unsigned int, u16, ...);
void SetRemoteFilter__Q44nw4r3snd6detail7AxVoiceFUc(int *p, int filter)
{
    BOOL saved = OSDisableInterrupts();
    if (p[0] == 0) {
        OSRestoreInterrupts(saved);
        return;
    }
    if (filter == 0) {
        RmtIIR iir;
        iir.on = 0;
        saved = OSDisableInterrupts();
        if (p[0] == 0) {
            OSRestoreInterrupts(saved);
            return;
        }
        memcpy((char *)p[0] + 0x13c, &iir, 0x14);
        p[1] |= 0x10000000;
        OSRestoreInterrupts(saved);
    } else if (p[0] != 0 && *(u16 *)((char *)p[0] + 0x13c) == 2) {
        u16 b0, b1, b2, a1, a2;
        GetRemoteFilterCoefs__Q44nw4r3snd6detail4UtilFiPUsPUsPUsPUsPUs(filter, &b0, &b1, &b2, &a1, &a2);
        SetVoiceRmtIIRCoefs__Q44nw4r3snd6detail17AxVoiceParamBlockFUse(p, 2, b0, b1, b2, a1, a2);
    } else {
        RmtIIR iir;
        iir.on = 2;
        iir.xn1 = 0;
        iir.xn2 = 0;
        iir.yn1 = 0;
        iir.yn2 = 0;
        GetRemoteFilterCoefs__Q44nw4r3snd6detail4UtilFiPUsPUsPUsPUsPUs(filter, &iir.b0, &iir.b1, &iir.b2, &iir.a1, &iir.a2);
        saved = OSDisableInterrupts();
        if (p[0] == 0) {
            OSRestoreInterrupts(saved);
        } else {
            memcpy((char *)p[0] + 0x13c, &iir, 0x14);
            p[1] |= 0x10000000;
            OSRestoreInterrupts(saved);
        }
    }
    OSRestoreInterrupts(saved);
}
