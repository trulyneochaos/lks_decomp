// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8019BAA0(void);
extern void fn_8019DAB4(int, int);
extern void fn_8005FE94(int);
extern int fn_800604D0(void);
extern int fn_80191278(void);
extern void fn_8016CD1C(int, int);
void fn_801AB1F4(void)
{
    int a = fn_8019BAA0();
    if (a != 0) {
        int b;
        fn_8019DAB4(a, 0x1e);
        fn_8005FE94(0);
        b = fn_800604D0();
        fn_8005FE94(0);
        fn_8016CD1C(fn_80191278(), b);
    }
}
