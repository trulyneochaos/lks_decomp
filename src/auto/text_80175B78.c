// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char unk0[0x18];
    unsigned char unk18[0x24 - 0x18];
    unsigned char unk24[0xa0 - 0x24];
    unsigned char flag84;
    unsigned char unk85[0xac - 0x85];
    unsigned char unkac[4];
    unsigned char unkb0[4];
} Obj;

extern void *fn_8016FEB0(void *);
extern int fn_80186BE4(void);
extern int fn_801870AC(int, int);
extern void fn_800E7618(void *);
extern void fn_8004BDB4(void *, void *);
extern void fn_800E8FB0(void *, void *, float);
extern void *fn_8004CCE0(void *, float, float, float);
extern void fn_801703C8(void *, int);
extern float lbl_8055AF08;
extern float lbl_80554F98;
extern float lbl_8055AF00;
extern float lbl_8055AF04;
#pragma use_lmw_stmw on
int fn_80175B78(char *self, int count)
{
    Obj *h;
    Obj *obj;
    unsigned char buf[0x100];
    float *vec;

    if (count <= 2)
        return 0;
    h = (Obj *)fn_801870AC(fn_80186BE4(), (short)fn_8016FEB0(self + 0x10));
    if (h == 0)
        return 0;
    ((void (*)(void *, void *))(((void **)*(void **)h)[0xc]))(h, buf + 0xc);
    fn_800E7618(buf + 0x18);
    *(float *)(buf + 0x50) = lbl_8055AF08;
    obj = (Obj *)((void *(*)(void *))(((void **)*(void **)h)[0x64]))(h);
    if (obj == 0)
        obj = (Obj *)(buf + 0x18);
    fn_8004BDB4(buf + 0x8, buf + 0xc);
    fn_800E8FB0(buf + 0x8, obj->unk24, lbl_80554F98);
    ((void (*)(void *, void *))(((void **)*(void **)h)[0x2c]))(h, buf + 0x8);
    fn_8004CCE0(buf + 0x14, lbl_8055AF00, lbl_8055AF04, lbl_8055AF00);
    if (obj != 0) {
        obj->flag84 = 1;
        fn_8004BDB4(obj->unk24, obj->unk18);
        fn_8004BDB4((char *)obj + 0xac, (char *)obj + 0x18);
        fn_8004BDB4(buf + 0x14, (char *)obj + 0xac);
    }
    ((void (*)(void *, void *, float))(((void **)*(void **)h)[0xd0]))(h, buf + 0x14, *(float *)(buf + 0x14));
    if (count > 1)
        fn_801703C8(self + 8, *(unsigned char *)(buf + 0x94));
    return 1;
}
