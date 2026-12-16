// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct FadeBlk {
    float cur;    /* 0x0 */
    float target; /* 0x4 */
    int total;    /* 0x8 */
    int pos;      /* 0xc */
} FadeBlk;

typedef struct FadeSelf {
    char pad_0x0[0x1c];
    float cur1c;      /* 0x1c */
    float tgt20;      /* 0x20 */
    int total24;      /* 0x24 */
    int pos28;        /* 0x28 */
    FadeBlk b2c;      /* 0x2c */
    FadeBlk b3c;      /* 0x3c */
    char pad_0x4c[0x54 - 0x4c];
    FadeBlk a[3];     /* 0x54 */
    FadeBlk b[3];     /* 0x84 */
} FadeSelf;

extern const float lbl_8055CE70;
extern const float lbl_8055CE74;
extern const float lbl_8055CE80;
extern char *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void fn_8029C898(char *, int);
extern void fn_80273EDC(void *, int);
extern void fn_803B6FF4(unsigned int);
extern void fn_803B700C(unsigned short);
extern void fn_803B7014(unsigned short);
extern void fn_803B701C(unsigned short);

static inline float FadeLerp(FadeBlk *b)
{
    if (b->pos >= b->total) {
        return b->target;
    }
    return b->cur + ((float)b->pos * (b->target - b->cur)) / (float)b->total;
}
