// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char pad[0x27d];
    unsigned short m5de;
    unsigned char pad2[0x868 - 0x5e0];
    float m868;
} Self80263DC8;

typedef struct {
    unsigned char pad[0x48];
} VObj80263DC8;

typedef void (*Fn80263DC8)(void *, ...);

extern void fn_80263D64(void *, void *, unsigned short);
extern float fn_800862C8(void);
extern unsigned short fn_80231534(void *);
extern void fn_80231540(void *, void *, unsigned short);
extern void fn_80231674(void *, void *);
extern void *fn_802316D4(void *);
extern float fn_802316E0(void *);
extern float fn_802316EC(void *);
extern unsigned short fn_80231748(void *);
extern int fn_80117FE8(void *, unsigned short);
extern int fn_80113A4C(void *, void *, void *, void *);
extern void *fn_800AEE70(void);
extern int fn_800B2098(void *, void *, unsigned short, short, void *);
extern void fn_8012D714(void *, void *, float);
void fn_80263DC8(Self80263DC8 *self)
{
    char base[0x14];
    char out[0x10];
    char out2[3];
    char pos[0x24];
    float f31;
    float f30;
    unsigned short i;
    int r;
    char *o;

    if (*(unsigned char *)((char *)self + 0x271) == 0)
        return;
    fn_80263D64(base, self, *(unsigned short *)((char *)self + 0x5de));
    if (*(int *)base == 0)
        return;
    o = *(char **)((char *)self + 0x1c);
    f30 = (*(float (**)(char *))(*(char **)o + 0x48))(o);
    o = *(char **)((char *)self + 0x1c);
    (*(void (**)(char *))(*(char **)o + 0x50))(o);
    o = *(char **)((char *)self + 0x1c);
    (*(void (**)(char *))(*(char **)o + 0x54))(o);
    f31 = fn_800862C8();
    for (i = 0; i < fn_80231534(base); i++) {
        fn_80231540(out, base, i);
        if (f30 > fn_802316EC(out)) {
            if (f30 - f31 > fn_802316E0(out))
                continue;
            fn_80231674(out2, out);
            if (fn_80117FE8(self, fn_80231748(out2)) == 0)
                continue;
        }
        if (!(f30 > fn_802316E0(out)))
            continue;
        if (fn_80113A4C(self, pos, pos + 0xc, fn_802316D4(out)) == 0)
            continue;
        {
            int id = *(int *)base;
            int v = *(int *)fn_802316D4(out);
            r = fn_800B2098(base + 0x10, &id, i, (short)v, pos + 0xc);
            if (r == 0)
                continue;
            fn_8012D714(fn_800AEE70(), pos + 0xc, *(float *)(r + 0x40) * *(float *)((char *)self + 0x868));
        }
    }
}
