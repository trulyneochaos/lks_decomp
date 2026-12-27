// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#define u8 unsigned char
#define u16 unsigned short
#define u32 unsigned long
#define BOOL int

typedef struct {
    u8* buf;
    u32 flags;
    u32 unk8;
    u32 unkc;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u32 unk18;
} SndThing;

extern BOOL OSDisableInterrupts(void);
extern void OSRestoreInterrupts(BOOL);
extern void* memcpy(void*, const void*, u32);

static float clamp01(float n) {
    if (n > 65535.0f) {
        return 65535.0f;
    }
    if (n < 0.0f) {
        return 0.0f;
    }
    return n;
}

unsigned long __cvt_fp2unsigned(double);
void SetSrc__Q44nw4r3snd6detail7AxVoiceFfb(SndThing* p, float f) {
    u16 buf[7];
    u32 x;
    u8* b;
    float n;
    BOOL enabled, enabled2;

    enabled = OSDisableInterrupts();
    if (p->buf == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    if (p) {
        n = (f * (float)p->unk18) / 32000.0f;
        if (n > 65535.0f) {
            n = 65535.0f;
        } else if (n < 0.0f) {
            n = 0.0f;
        }
        x = __cvt_fp2unsigned((double)(n * 65536.0f));
        buf[0] = x >> 16;
        buf[1] = x;
        buf[2] = 0;
        buf[3] = 0;
        buf[4] = 0;
        buf[5] = 0;
        buf[6] = 0;
        enabled2 = OSDisableInterrupts();
        if (p->buf == 0) {
            OSRestoreInterrupts(enabled2);
        } else {
            memcpy(p->buf + 0xce, buf, 0xe);
            p->flags = p->flags & ~0x1fffeUL | 0x10000;
            OSRestoreInterrupts(enabled2);
        }
    } else {
        n = (f * (float)p->unk18) / 32000.0f;
        enabled2 = OSDisableInterrupts();
        b = p->buf;
        if (b == 0) {
            OSRestoreInterrupts(enabled2);
        } else {
            x = __cvt_fp2unsigned((double)(n * 65536.0f));
            *(u16*)(b + 0xce) = x >> 16;
            *(u16*)(p->buf + 0xd0) = x;
            if ((p->flags & 0x20000UL) == 0) {
                p->flags |= 0x20000;
            }
            OSRestoreInterrupts(enabled2);
        }
    }
    OSRestoreInterrupts(enabled);
}
