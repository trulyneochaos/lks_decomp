// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

typedef struct {
    u8 pad0[8];
    s16 index;
} Entry80238880;

extern int fn_8019BAA0(void);
extern int fn_8019B69C(int, int);
extern char *fn_802CC0A0(void);
extern char *fn_8022E084(char *p);
extern void *memset(void *s, int c, u32 n);
extern void *fn_8020CF34(void);
extern void *fn_8020DC08(void *self, unsigned int i);
extern void fn_8005FE94(int);
extern int fn_80191278(void);
extern int fn_8016D254(int, int);
extern void *fn_8020DBD4(void *self, int id);
extern int OSReport(const char *fmt, ...);
extern int fn_802CC034(char *p, int i);
extern int sprintf(char *str, const char *fmt, ...);
extern int fn_802B8174(void);
extern void fn_802F1FF4(char *self);
extern char lbl_804772E7[];
extern char lbl_80556298[];
void fn_80238880(char *self)
{
    char *p;
    int i;
    char *e;
    void *t;

    *(int *)(self + 0x7c) = 0x1e;
    *(int *)(self + 0x10000 - 0x5f38) = fn_8019B69C(fn_8019BAA0(), 0xe);
    *(int *)(self + 0x10000 - 0x5f34) = fn_8019B69C(fn_8019BAA0(), 0xf4);
    fn_802CC0A0();
    p = fn_8022E084((char *)self);
    memset(self + 0xc8, 0, 0x10000 - 0x6000);
    *(int *)(self + 0x10000 - 0x5f30) = 0;
    for (i = 0; i < 6; i++) {
        t = fn_8020DC08(fn_8020CF34(), i);
        if (t == 0)
            continue;
        if (((Entry80238880 *)t)->index <= 0)
            continue;
        e = self + 0xa0 * ((Entry80238880 *)t)->index;
        *(int *)(e + 0xc8) = *(int *)t;
        if ((unsigned int)((Entry80238880 *)t)->index > *(unsigned int *)(self + 0x10000 - 0x5f30))
            *(int *)(self + 0x10000 - 0x5f30) = ((Entry80238880 *)t)->index;
        i = ((Entry80238880 *)t)->index - 1;
        fn_8005FE94(0);
        *(u8 *)(e + 0xd4) = fn_8016D254(fn_80191278(), *(int *)t);
        if (*(int *)(e + 0xcc) != 0) {
            void *v = fn_8020DBD4(fn_8020CF34(), *(int *)(e + 0xc8));
            OSReport(lbl_804772E7, i + 1, *(int *)(e + 0xc8));
            if (v != 0) {
                OSReport(lbl_804772E7 + 0x2a, *(int *)((char *)v + 0x2c),
                         *(int *)((char *)t + 0x2c), *(int *)t);
            }
        }
        if (*(u8 *)(e + 0xd4) != 0) {
            *(int *)(e + 0xcc) = *(int *)((char *)t + 0x2c);
            *(int *)(e + 0xd0) = *(int *)((char *)t + 0x30);
            sprintf(e + 0xe0, lbl_804772E7 + 0x48, lbl_804772E7 + 0x4f,
                    fn_802CC034(p, i), lbl_804772E7 + 0x69);
            *(int *)(e + 0xd8) = fn_802CC034(p, i);
        } else {
            *(int *)(e + 0xcc) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(e + 0xd0) = fn_8019B69C(fn_8019BAA0(), 0x109);
            *(int *)(e + 0xdc) = (int)(lbl_804772E7 + 0x70);
        }
    }
    for (i = 0; (unsigned int)i < *(unsigned int *)(self + 0x10000 - 0x5f30); i++) {
        if (*(int *)(self + i * 0xa0 + 0xcc) == 0)
            OSReport(lbl_804772E7 + 0x78, i + 1);
    }
    if (*(unsigned int *)(self + 0x10000 - 0x5f30) != (unsigned int)fn_802B8174())
        OSReport(lbl_804772E7 + 0xf6, 0x49, lbl_804772E7 + 0x91, lbl_80556298,
                 *(int *)(self + 0x10000 - 0x5f30), fn_802B8174());
    *(int *)(self + 0x10000 - 0x5f30) = fn_802B8174();
    fn_802F1FF4(self);
}
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
