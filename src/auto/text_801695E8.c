// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802C1420(void *);
extern void fn_802DEDAC(void *);
extern void fn_80166698(void);
extern void fn_80166BFC(int, int, int);

void fn_801695E8(char *r31)
{
    fn_802C1420(r31 + 0x56a8);
    fn_802DEDAC(r31 + 0x57b0);
    fn_80166698();
    fn_80166BFC(0, 5, 0);
    fn_802B87DC();
    fn_8016A9F8(r31 + 0xe0);
    if (fn_802E2AFC(r31 + 0x6a24) != 0) {
        fn_802E1ED4(r31 + 0x6a24);
        fn_802DEE1C(r31 + 0x57b0);
        fn_802DED00(r31 + 0x57b0);
        (*(void (**)(void))(*(char **)(r31 + 0x10000 - 0x7f5c) + 0x18))();
    }
    fn_802B87DC();
    fn_80235DDC(r31 + 0x38f0);
    fn_802B9260(r31 + 0x566c);
    fn_802E3890(r31 + 0x10000 - 0x7f74);
    fn_80340C10(r31 + 0x10000 - 0x7f34);
    (*(void (**)(void))(*(char **)(r31 + 0x10000 - 0x7f10) + 0x18))();
    fn_80394C78(r31 + 0x10000 - 0x7ed0);
    if (*(unsigned char *)(r31 + 0x1471) != 0) {
        (*(void (**)(void *))(*(char **)(r31 + 0x278) + 0x18))(r31 + 0x278);
    }
    if (*(unsigned char *)(r31 + 0x267d) != 0) {
        (*(void (**)(void *))(*(char **)(r31 + 0x1484) + 0x18))(r31 + 0x1484);
    }
    if (*(unsigned char *)(r31 + 0x3889) != 0) {
        (*(void (**)(void *))(*(char **)(r31 + 0x2690) + 0x18))(r31 + 0x2690);
    }
}

