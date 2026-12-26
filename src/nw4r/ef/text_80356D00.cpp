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
extern void UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(char *, int);
extern void fn_80273EDC(void *, int);
extern void AXSetMasterVolume(unsigned int);
extern void AXSetAuxAReturnVolume(unsigned short);
extern void AXSetAuxBReturnVolume(unsigned short);
extern void AXSetAuxCReturnVolume(unsigned short);

static inline int FadeIsEnd(FadeBlk *b)
{
    return b->pos >= b->total;
}

static inline void FadeInc(FadeBlk *b)
{
    if (!(b->pos >= b->total)) {
        if (!FadeIsEnd(b)) {
            b->pos++;
        }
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
    char *p = (char *)self;
    int i;
    for (i = 0; i < 3; i++) {
        int changed = 0;
        FadeBlk *b = (FadeBlk *)(p + 0x84);
        FadeBlk *a = (FadeBlk *)(p + 0x54);
        if (b->total > b->pos) {
            if (b->pos < b->total) {
                b->pos++;
            }
            changed = 1;
        }
        if (a->total > a->pos) {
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
            int n;
            t = FadeLerp(b);
            if (t > lbl_8055CE74) t = lbl_8055CE74; else if (t < lbl_8055CE70) t = lbl_8055CE70;
            v *= t;
            t = FadeLerp(a);
            if (t > lbl_8055CE74) t = lbl_8055CE74; else if (t < lbl_8055CE70) t = lbl_8055CE70;
            v *= t;
            n = (int)(lbl_8055CE80 * v);
            switch (i) {
            case 0: AXSetAuxAReturnVolume((unsigned short)n); break;
            case 1: AXSetAuxBReturnVolume((unsigned short)n); break;
            case 2: AXSetAuxCReturnVolume((unsigned short)n); break;
            }
        }
        p += 0x10;
    }
    if (self->total24 > self->pos28) {
        if (self->pos28 < self->total24) {
            self->pos28++;
        }
        UpdateAllVoicesSync__Q44nw4r3snd6detail12VoiceManagerFUl(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), 8);
    }
    FadeInc(&self->b3c);
    FadeInc(&self->b2c);
    {
        float v = FadeLerp(&self->b2c) * FadeLerp(&self->b3c);
        if (v > lbl_8055CE74) v = lbl_8055CE74; else if (v < lbl_8055CE70) v = lbl_8055CE70;
        AXSetMasterVolume((unsigned short)(int)(lbl_8055CE80 * v));
    }
}
