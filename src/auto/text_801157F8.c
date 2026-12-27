// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800EBDD4(void *);
extern void fn_800EBDE8(void *);
extern int fn_8005FE94(void);
extern unsigned long fn_800604D0(void);
extern unsigned short fn_80230F94(void *);
extern void fn_8016CA84(unsigned long, unsigned short, int);
extern unsigned long fn_802A62CC(void);
extern void *fn_8017FA20(void);
extern void fn_8017FFCC(void *, unsigned short, int);
extern void *fn_800AEE70(void);
extern void fn_800B827C(void *, int);
extern int fn_800B4654(void *, int);
extern void fn_8011F5B0(char *, char *);
extern void fn_802C3EE0(void *);
extern char *fn_80121DB8(void *);
extern void fn_802C5300(void *, short, char *);
extern float lbl_8055A29C;
extern void fn_802C5340(void *, float, float, float);
extern void fn_802C4BBC(void *, int);
extern void __dt__Q34nw4r3snd11SoundHandleFv(void);
extern void __destroy_arr(void *, void *, int, int);
extern void dtor_801B6E84(void *, int);
extern void fn_800ECBAC(void *, int);
extern unsigned int lbl_8049C6AC[];
typedef struct {
    char pad0[0x70];
    char dtor1[0x6c];
    char name[0x34];
    int id;
    int pad;
    int obj;
} Ctx;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
void fn_801157F8(char *self)
{
    unsigned short tag;
    unsigned short tag2;
    unsigned long a;
    int ok;
    int i;
    Ctx ctx;
    char *obj;
    unsigned short v;

    fn_800EBDD4(self + 0xc);
    fn_800EBDE8(self + 0xc);
    (*(void (**)(char *, int))(*(int *)self + 0x224))(self, 0xc8);
    *(unsigned char *)(self + 0x746) = 0;
    *(int *)(self + 0x748) = -1;
    fn_8005FE94();
    a = fn_800604D0();
    fn_8016CA84(a, fn_80230F94(self + 0x360), 1);
    a = (*(unsigned long (**)(char *))(*(int *)self + 0x23c))(self);
    ok = 0;
    obj = (char *)fn_802A62CC();
    if (fn_80230F94(self + 0x360) > 0) {
        tag = fn_802A63AC(obj, a);
        if (tag != 0xffff) {
            fn_8017FFCC(fn_8017FA20(), tag, 1);
            ok = 1;
        }
    }
    if (ok == 0) {
        tag2 = fn_802A634C(obj, a);
        if (tag2 != 0xffff) {
            fn_8017FFCC(fn_8017FA20(), tag2, 1);
        }
    }
    if ((*(int (**)(char *))(*(int *)(self + 0xc) + 0x98))(self + 0xc) == 0) {
        fn_800B827C(fn_800AEE70(), *(int *)(self + 0x18));
    }
    obj = (char *)fn_800B4654(fn_800AEE70(), *(int *)(self + 0x248));
    if (obj != 0) {
        fn_8011F5B0(obj, self);
        tag = fn_80230F94(self + 0x360);
        for (i = 0; i < 5; i++) {
            int *p = (int *)lbl_8049C6AC + i;
            if (tag == p[0] || tag == p[1] || tag == p[2] || tag == p[3] || tag == p[4]) {
                ok = 1;
                break;
            }
        }
        if (ok) {
            fn_802C3EE0(&ctx.name);
            v = (*(unsigned short (**)(char *))(*(int *)obj + 0x24))(obj);
            fn_802C5300(&ctx.name, v, fn_80121DB8(obj));
            fn_802C5340(&ctx.name, lbl_8055A29C, lbl_8055A29C, lbl_8055A29C);
            fn_802C4BBC(&ctx.name, 1);
        }
    }
    __destroy_arr(&ctx.name, __dt__Q34nw4r3snd11SoundHandleFv, 4, 1);
    dtor_801B6E84(&ctx, 0);
    fn_800ECBAC(self + 0xc, 1);
}
unsigned int lbl_8049C6AC[21] = {
    0x23ac, 0x23ad, 0xc384, 0xc385, 0xc386,
    0xc387, 0xc389, 0xc38a, 0xc38b, 0xc0,
    0xc1, 0xc2, 0xc3, 0xc4, 0xc5, 0xc6,
    0xc7, 0xc8, 0xc9, 0xca, 0xcb,
};
