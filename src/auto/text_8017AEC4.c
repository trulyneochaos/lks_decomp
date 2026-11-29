// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void);
extern int fn_8005FE94(int);
extern void fn_8016D32C(void *, int);
int fn_8017AEC4(int a, int b)
{
    int s;
    if (b != 1) {
        return 0;
    }
    s = fn_8016FEB0() & 0xFFFF;
    fn_8016D32C((char *)fn_8005FE94(0) + 0x32a4c, s);
    return 1;
}
