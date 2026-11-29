// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8005FE94(int);
extern unsigned short fn_80060470(void);
extern void fn_801703C8(int, int);
int fn_8017A958(int a, int b)
{
    if (b != 1)
        return 0;
    fn_8005FE94(0);
    fn_801703C8(a, fn_80060470());
    return 1;
}
