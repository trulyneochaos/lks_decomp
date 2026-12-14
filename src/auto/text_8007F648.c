// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vtbl {
    char pad[0x28];
    int (*fn)(void *);
} Vtbl;

extern int fn_8007E62C(char *);
extern void fn_80087C60(char *);
extern void fn_80087ED8(char *);
extern int fn_80087698(char *, int);
extern void fn_800879B8(char *);
extern void fn_80087C5C(char *, int, int, int);
extern void fn_80087ED4(char *, int, int, int);
extern void fn_80087D34(char *, int);
extern void fn_80087FAC(char *, int);
extern void fn_800877C0(char *, int, int, int);
extern void fn_80080094(char *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma optimization_level 4
int fn_8007F648(char *self, int a, int b)
{
    int h;
    register int r;

    r = (*(int (**)(char *))(*(char **)self + 0x28))(self);
    if (fn_8007E62C(self) != 0) {
        fn_80087C60(self + 0xf8);
        fn_80087ED8(self + 0x118);
    }
    h = fn_80087698(self + 0xa8, a);
    fn_800879B8(self + 0xa8);
    fn_80087C5C(self + 0xf8, h, b, -1);
    h = fn_80087698(self + 0xb8, a);
    fn_800879B8(self + 0xb8);
    fn_80087ED4(self + 0x118, h, b, -1);
    fn_80087D34(self + 0xf8, fn_8007E62C(self));
    fn_80087FAC(self + 0x118, fn_8007E62C(self));
    fn_800877C0(self + 0xc8, fn_8007E62C(self), a, b);
    fn_800877C0(self + 0xd8, fn_8007E62C(self), a, b);
    fn_80080094(self + 0x80);
    return r;
}
