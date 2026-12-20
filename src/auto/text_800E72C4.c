// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
} Tri;

extern float lbl_80559E1C;
extern void *lbl_80557800;
extern void *lbl_80557568;
extern void *fn_800AEE70(void);
extern void fn_8004BDB4(void *, void *);
extern int fn_800651A8(void);
extern int fn_800FF79C(void *, void *, void *, int *, float);
#ifdef __MWERKS__
extern int fn_80105278(void *);
#else
extern int fn_80105278();
#endif
extern s16 fn_80105020(void *);
extern int fn_8014EE98(void *, int, void *, int);

extern void *fn_80056614(void *, int);
extern int fn_8014D5C0(void *, int);
extern int fn_8014D0B8(void *);
extern int fn_80056EB8(void *, int);
extern int fn_800E7288(const void *, const void *);
extern void qsort(void *, int, int, void *);
extern void *memset(void *, int, unsigned int);
extern int fn_80105278();
extern int fn_8014EE98();
extern s16 fn_80105020();
void fn_800E72C4(char *self, void *arg)
{
    Tri tmp;
    Tri tmp2;
    char buf[0x288];
    int i, j;
    int saved;
    int n, t, k;
    char *o;
    char *p;
    s16 v;
    u16 cnt16;

    *(u16 *)(self + 0x88) = 0;
    *(int *)(self + 0x8c) = 0;
    *(int *)(self + 0x90) = 0;
    *(s16 *)(self + 0x94) = 0;
    *(float *)(self + 0x98) = lbl_80559E1C;
    fn_8004BDB4(&tmp, (char *)fn_800AEE70() + 0x7864);
    tmp2 = tmp;
    n = fn_800FF79C((char *)fn_800651A8() + 4, &tmp2, arg, (int *)(self + 0x8c), *(float *)(self + 0x98));
    saved = 0;
    if (n == 0)
        goto out;
    if (fn_80105278(*(int *)(self + 0x8c)) == 0)
        goto out;
    *(s16 *)(self + 0x88) = fn_80105020((void *)n);
    memset(buf, 0, 0x288);
    cnt16 = (u16)fn_8014EE98(lbl_80557800, fn_80105020((void *)n), buf, 0x144);
    if (cnt16 <= 0)
        goto out;
    for (i = 0; i < cnt16; i++) {
        o = (char *)fn_80056614(lbl_80557568, *(s16 *)(buf + i * 2));
        if (*(int *)(o + 0x10) != 0 && fn_8014D5C0(*(void **)(o + 0x10), 0x65) == 0) {
            k = fn_8014D0B8(*(void **)(o + 0x10));
            t = k - 0x17;
            k = (u8)t;
            if ((u32)k < 0x14) {
                p = self + 0x9c + k * 6;
                *(u8 *)p = (u8)k;
                *(s16 *)(p + 2) = *(s16 *)(buf + i * 2);
                *(u8 *)(p + 4) += 1;
                *(s16 *)(self + 0x94) += 1;
            }
        }
    }
    for (j = 0; j < 0x14; j++) {
        if (*(u8 *)(self + 0x9c + j * 6 + 4) != 0)
            saved++;
    }
    qsort(self + 0x9c, 0x14, 6, (void *)fn_800E7288);
    for (j = 0; j < 0x14; j++) {
        if (*(u8 *)(self + 0x9c + j * 6 + 4) != 0) {
            *(int *)(self + 0x90) = fn_80056EB8(lbl_80557568, *(s16 *)(self + 0x9c + j * 6 + 2));
            break;
        }
    }
out:
    *(u8 *)(self + 0x96) = saved;
}
