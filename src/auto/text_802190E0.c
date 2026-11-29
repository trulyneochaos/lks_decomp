// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8019BAA0(void);
extern void fn_8019DAB4(void *, int);
extern void *fn_8017FA20(void);
extern int fn_801802D8(void *);
extern void fn_8019C0B4(void *, int);
void fn_802190E0(void)
{
    void *state = fn_8019BAA0();

    if (state != 0) {
        fn_8019DAB4(state, 8);
    }
    if (fn_801802D8(fn_8017FA20()) == 0) {
        fn_8019C0B4(state, 7);
    }
}
