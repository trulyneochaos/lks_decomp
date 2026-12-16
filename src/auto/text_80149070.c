// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef struct {
    unsigned char flag0;
    unsigned char pad1;
    unsigned char flag2;
    unsigned char flag3;
    unsigned char flag4;
    unsigned char flag5;
    unsigned char flag6;
    unsigned char flag7;
    unsigned char flag8;
} UnkA938;

extern void fn_8014A618(void *, int);
extern void fn_8014A6F0(void *, int);
extern void fn_8014A728(void *, int);
extern int fn_8014D818(void *);
extern void fn_8014D254(void *, int);
extern void *fn_8014D2FC(void *, int);
extern void fn_80148974(void *);
extern void fn_801489BC(void *);
extern void fn_80050910(void *, int);
extern void fn_80050988(void *, int, int, int);
extern void fn_8004F63C(void *, int);
extern void fn_800DBF04(int);
extern void fn_800DA4E0(void);
extern int fn_8014E458(void *);
extern int fn_8014E470(void *);
extern int fn_8014E500(void *);
extern void fn_8014E44C(void *, int);
extern void fn_8014D1A4(void *, int);
extern void fn_8014E464(void *, int);
extern void fn_8014E47C(void *, int);
extern void fn_8014E4F4(void *, int);
extern void fn_8014A88C(void *, int);
extern short lbl_8055AA38;
extern float lbl_8055A930;
extern float lbl_8055A92C;
void fn_80149070(char *self, int arg)
{
    void *unk2c;
    void *unk30;
    UnkA938 *s;
    int i;

    unk2c = *(void **)(self + 0x2c);
    if (unk2c == 0)
        return;
    if (arg == 4) {
        fn_8014A618(self, 0);
        fn_8014A6F0(self, lbl_8055AA38);
        fn_8014A728(self, lbl_8055AA38);
        if (fn_8014D818(unk2c) != 0) {
            fn_80148974(self);
            fn_801489BC(self);
        }
        return;
    }
    fn_8014D254(unk2c, arg);
    fn_8014A6F0(self, lbl_8055AA38);
    fn_8014A728(self, lbl_8055AA38);
    unk30 = *(void **)(self + 0x30);
    if (unk30 == 0)
        return;
    s = (UnkA938 *)fn_8014D2FC(unk2c, arg);
    if (s->flag0 == 0) {
        (*(void (**)(void *, int))(*(int *)unk30 + 0x10c))(unk30, 1);
        fn_80050910(unk30, 1);
        (*(void (**)(void *, float, float))(*(int *)unk30 + 0xa0))(unk30, lbl_8055A930, lbl_8055A92C);
    } else if (s->flag0 == 1) {
        (*(void (**)(void *, int))(*(int *)unk30 + 0x10c))(unk30, 0);
        fn_80050910(unk30, 0);
    }
    if (s->flag2 != 0)
        fn_80050988(unk30, 3, 1, 1);
    fn_8004F63C(unk30, 0);
    if (s->flag3 == 1)
        (*(void (**)(void *))(*(int *)unk30 + 0x118))(unk30);
    if (s->flag4 == 0) {
        fn_800DBF04((*(short (**)(void))(*(int *)*(void **)(self + 0x28) + 0x10))());
        if (fn_8014E458(unk2c) > 0)
            fn_800DA4E0();
        if (fn_8014E470(unk2c) > 0)
            fn_800DA4E0();
        if (fn_8014E500(unk2c) > 0)
            fn_800DA4E0();
    }
    if (s->flag5 == 0) {
        fn_8014E44C(unk2c, -1);
        fn_8014D1A4(unk2c, -1);
    }
    if (s->flag6 == 0) {
        fn_8014E464(unk2c, -1);
        fn_8014E47C(unk2c, -1);
    }
    if (s->flag7 == 0) {
        fn_8014E4F4(unk2c, -1);
    }
    if (s->flag8 == 0) {
        fn_8014A88C(self, 0);
    }
}
