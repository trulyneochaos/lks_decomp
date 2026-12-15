// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

static inline float u32_to_float(unsigned int v, const double *base)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - *base);
}

extern char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern s32 GetCurrentPlayingSample__Q44nw4r3snd6detail5VoiceCFv(void *);
extern const f32 lbl_8055D100;
extern const f32 lbl_8055D104;
extern const double lbl_8055D108;
extern const double lbl_8055D110;
f32 fn_80294A58(u8 *self)
{
    f32 ret;
    u8 *voice;
    u32 curSample;
    u32 base;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (self[0x11d] == 0) {
        ret = lbl_8055D100;
    } else if (self[0xb74] == 0) {
        ret = lbl_8055D100;
    } else if (self[0x11f] == 0) {
        ret = (lbl_8055D104 * (f32)(*(u32 *)(self + 0x140) - *(u32 *)(self + 0x130)))
            / (f32)(*(u32 *)(self + 0x140) - *(u32 *)(self + 0x130));
    } else {
        voice = *(u8 **)(self + 0xb78);
        if (voice != 0) {
            curSample = GetCurrentPlayingSample__Q44nw4r3snd6detail5VoiceCFv(voice);
            base = *(u32 *)(self + 0x154) * *(u32 *)(self + 0x104);
            ret = lbl_8055D100;
        }
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return ret;
}
