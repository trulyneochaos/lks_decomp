// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void *fn_8019BAA0(void);
extern void fn_8019DAB4(void *, int);
extern void *fn_8005FE94(int);
extern int fn_801917E0(void *, int);
extern void fn_8017FA20(void);
extern int fn_801802D8(void);
extern void fn_8019C0B4(void *, int);
void fn_8021DA88(void)
{
    void *state = fn_8019BAA0();
    int ready;

    if (state != 0) {
        fn_8019DAB4(state, 9);
    }

    ready = 1;
    if (fn_801917E0(fn_8005FE94(0), 0x731) != 0) {
        ready = 0;
    }
    fn_8017FA20();
    if (fn_801802D8() != 0) {
        ready = 0;
    }
    if (ready) {
        fn_8019C0B4(state, 7);
    }
}
