// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void);
extern void* fn_8005FE94(int);
extern void fn_80060430(void*, int);
int fn_8017A908(int a, int b)
{
    if (b == 1) {
        unsigned short s = fn_8016FEB0();
        fn_80060430(fn_8005FE94(0), s);
        return 1;
    }
    return 0;
}
