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

static inline float u32_to_float_p(unsigned int v, const double *base)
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
float fn_80294A58(char *self)
{
    float f;
    int sample = 0;
    int cur;
    int den;
    int num;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (*(unsigned char *)(self + 0x11d) == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return lbl_8055D100;
    }
    if (*(unsigned char *)(self + 0xb74) == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return lbl_8055D100;
    }
    if (*(unsigned char *)(self + 0x11f) == 0) {
        f = (lbl_8055D104 * u32_to_float(*(unsigned int *)(self + 0x140) - *(unsigned int *)(self + 0x130), &lbl_8055D108))
            / u32_to_float(*(unsigned int *)(self + 0x140) - *(unsigned int *)(self + 0x130), &lbl_8055D108);
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return f;
    }
    if (*(int *)(self + 0xb78) != 0) {
        sample = GetCurrentPlayingSample__Q44nw4r3snd6detail5VoiceCFv(*(void **)(self + 0xb78));
    }
    cur = *(int *)(self + 0x104) * *(int *)(self + 0x154);
    num = sample - cur;
    den = *(int *)(self + 0x140) - 1;
    f = (lbl_8055D104 * (u32_to_float(den, &lbl_8055D108) - u32_to_float(num, &lbl_8055D108)
                         - (u32_to_float(den, &lbl_8055D108) - u32_to_float(*(int *)(self + 0x190), &lbl_8055D108))))
        / u32_to_float(den, &lbl_8055D108);
    if (f < lbl_8055D100) {
        f = lbl_8055D100;
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return f;
}
