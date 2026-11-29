// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8019BAA0(void);
extern void fn_8019DAB4(int, int);
extern void fn_8017FA20(void);
extern int fn_801802D8(void);
extern void fn_8019C0B4(int, int);
void fn_8021B7FC(void)
{
    int a = fn_8019BAA0();
    if (a != 0) {
        fn_8019DAB4(a, 10);
    }
    fn_8017FA20();
    if (fn_801802D8() == 0) {
        fn_8019C0B4(a, 7);
    }
}
