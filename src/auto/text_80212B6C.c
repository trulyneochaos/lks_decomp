// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_802EE2D8(void);
extern int fn_801ABD14(void);
extern void fn_802EE31C(void);
extern int fn_801BD27C(void);
extern int fn_801BD5DC(int, void *);
extern void fn_802EE354(void);
extern void fn_801BDAE4(void);
void fn_80212B6C(void *self)
{
    int r;
    fn_802EE2D8();
    if (fn_801ABD14() != 0) {
        fn_802EE2D8();
        fn_802EE31C();
        r = fn_801BD5DC(fn_801BD27C(), (char *)self + 0x84);
        fn_802EE2D8();
        fn_802EE354();
        if (r == 1) {
            *(int *)((char *)self + 0x7c) = 2;
            fn_802EE2D8();
            fn_802EE31C();
            fn_801BD27C();
            fn_801BDAE4();
        } else {
            fn_802EE2D8();
            fn_802EE354();
            *(int *)((char *)self + 0x7c) = 1;
        }
    }
}
