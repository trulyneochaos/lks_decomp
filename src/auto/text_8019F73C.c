// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void fn_8029EE30(void *);
extern void fn_800724AC(void *);
extern void *fn_800AE170(void);
extern void fn_800AE65C(void *, void *, void *);
extern void fn_801A2270(void *);
extern void *fn_8005FE94(int);
extern void *fn_801917E0(void *, int);
extern char lbl_8047027B[];
extern int sprintf(char *, const char *, ...);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8019F73C(char *self)
{
    char buf[0x100];

    fn_8029EE30(self);
    *(int *)(self + 0x7c) = 0;
    *(int *)(self + 0xd4) = 0;
    *(int *)(self + 0xd0) = 0;
    *(int *)(self + 0x108) = 0;
    fn_800724AC(self + 0xd8);
    fn_800724AC(self + 0xe4);
    fn_800724AC(self + 0xf0);
    fn_800724AC(self + 0xfc);
    sprintf(buf, lbl_8047027B, lbl_8047027B + 0x7, lbl_8047027B + 0x25, lbl_8047027B + 0x2b);
    fn_800AE65C(fn_800AE170(), buf, lbl_8047027B + 0x25);
    fn_801A2270(self);
    *(void **)(self + 0x6184) = fn_801917E0(fn_8005FE94(0), 0x384);
    *(void **)(self + 0x6188) = fn_801917E0(fn_8005FE94(0), 0x385);
    *(void **)(self + 0x618c) = fn_801917E0(fn_8005FE94(0), 0x386);
    *(void **)(self + 0x6190) = fn_801917E0(fn_8005FE94(0), 0x20f);
    *(void **)(self + 0x6194) = fn_801917E0(fn_8005FE94(0), 0x20e);
    *(void **)(self + 0x6198) = fn_801917E0(fn_8005FE94(0), 0x20a);
    return 1;
}
