// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void fn_802CC0A0(void);
extern void *fn_80215A9C(void);
extern unsigned char fn_8019E0CC(void);
extern void fn_802CB314(void *a, int b, int c);
extern void fn_802CB3AC(void *a, int b, int c);
extern void fn_802CB444(void *a, int b, int c);
void fn_80215A0C(char *self, int arg)
{
    void *o;
    fn_802CC0A0();
    o = fn_80215A9C();
    if (*(int *)(self + 0x1280) == 0) {
        fn_802CB314(o, fn_8019E0CC(), arg);
    } else if (*(unsigned int *)(self + 0x1280) == 1) {
        fn_802CB3AC(o, fn_8019E0CC(), arg);
    } else {
        fn_802CB444(o, fn_8019E0CC(), arg);
    }
}
