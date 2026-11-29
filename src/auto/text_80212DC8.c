// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802EE2D8(void);
extern int fn_801ABD14(void);
extern void fn_802EE31C(void);
extern void fn_801BD27C(void);
extern void fn_801BD9D0(void);
void fn_80212DC8(void *self) {
    fn_802EE2D8();
    if (fn_801ABD14() != 0) {
        fn_802EE2D8();
        fn_802EE31C();
        fn_801BD27C();
        fn_801BD9D0();
        *(int *)((char *)self + 0x7c) = 5;
    }
}
