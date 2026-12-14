// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802C1420(void *);
extern void fn_802DEDAC(void *);
extern void fn_80166698(void);
extern void fn_80166BFC(int, int);
extern void fn_802B87DC(void);
extern void fn_8016A9F8(void *);
extern int fn_802E2AFC(void *);
extern void fn_802E1ED4(void *);
extern void fn_802DEE1C(void *);
extern void fn_802DED00(void *);
extern void fn_80235DDC(void *);
extern void fn_802B9260(void *);
extern void fn_802E3890(void *);
extern void fn_80340C10(void *);
extern void fn_80394C78(void *);
void fn_801695E8(char *r31)
{
    if (fn_802E2AFC(r31 + 0x6a24) != 0) {
        fn_802E1ED4(r31 + 0x6a24);
        fn_802DEE1C(r31 + 0x57b0);
        fn_802DED00(r31 + 0x57b0);
        (*(void (**)(void *))((char *)r31 + 0x10000 + 0x80a4))(r31 + 0x10000 + 0x80a4);
    }
}
extern void fn_802C1420(void *);
extern void fn_802DEDAC(void *);
extern void fn_80166698(void);
extern void fn_80166BFC(int, int);
extern void fn_802B87DC(void);
extern void fn_8016A9F8(void *);
extern int fn_802E2AFC(void *);
extern void fn_802E1ED4(void *);
extern void fn_802DEE1C(void *);
extern void fn_802DED00(void *);
extern void fn_80235DDC(void *);
extern void fn_802B9260(void *);
extern void fn_802E3890(void *);
extern void fn_80340C10(void *);
extern void fn_80394C78(void *);

static void vcall_801695E8(void *p)
{
    (*(void (**)(void *))(*(char **)p + 0x18))(p);
}
