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

static inline int FadeIsEnd(FadeBlk *b)
{
    return b->pos >= b->total;
}

static inline void FadeInc(FadeBlk *b)
{
    if (!FadeIsEnd(b)) {
        b->pos++;
    }
}

static inline float FadeLerp(FadeBlk *b)
{
    if (b->pos >= b->total) {
        return b->target;
    }
    return b->cur + ((float)b->pos * (b->target - b->cur)) / (float)b->total;
}

void fn_802730D8(FadeSelf *self)
{
    int i;
    float hi = lbl_8055CE74;
    float lo = lbl_8055CE70;
    float scale = lbl_8055CE80;
    for (i = 0; i < 3; i++) {
        int changed = 0;
        FadeBlk *b = &self->b[i];
        FadeBlk *a = &self->a[i];
        if (b->pos < b->total) {
            if (b->pos < b->total) {
                b->pos++;
                changed = 1;
            }
        }
        if (a->pos < a->total) {
            if (a->pos < a->total) {
                a->pos++;
            }
            if (a->pos >= a->total) {
                fn_80273EDC(self, i);
                changed = 1;
            }
        }
        if (changed) {
            float v = lbl_8055CE74;
            float t;
            t = FadeLerp(b);
            if (t > hi) t = hi; else if (t < lo) t = lo;
            v *= t;
            t = FadeLerp(a);
            if (t > hi) t = hi; else if (t < lo) t = lo;
            v *= t;
            {
                unsigned short n = (int)(scale * v);
                switch (i) {
                case 0: fn_803B700C(n); break;
                case 1: fn_803B7014(n); break;
                case 2: fn_803B701C(n); break;
                }
            }
        }
    }
    if (self->pos28 < self->total24) {
        if (self->pos28 < self->total24) {
            self->pos28++;
        }
        fn_8029C898(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), 8);
    }
    if (self->b3c.pos < self->b3c.total) {
        if (self->b3c.pos < self->b3c.total) {
            self->b3c.pos++;
        }
    }
    if (self->b2c.pos < self->b2c.total) {
        if (self->b2c.pos < self->b2c.total) {
            self->b2c.pos++;
        }
    }
    {
        float v = FadeLerp(&self->b2c) * FadeLerp(&self->b3c);
        if (v > lbl_8055CE74) v = lbl_8055CE74; else if (v < lbl_8055CE70) v = lbl_8055CE70;
        fn_803B6FF4((unsigned short)(int)(lbl_8055CE80 * v));
    }
}
