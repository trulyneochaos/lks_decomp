// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800A6710(void);
extern void fn_800611C0(void);
extern int fn_80061B9C(void);
extern void fn_8005FE94(int);
extern void fn_80060350(void);
void fn_80059ABC(void)
{
    if (fn_800A6710() == 0) {
        fn_800611C0();
        if (fn_80061B9C() == 0) {
            fn_8005FE94(0);
            fn_80060350();
        }
    }
}
