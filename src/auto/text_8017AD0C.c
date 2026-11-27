// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8005FE94();
extern int fn_8016CDD8(int *p);
extern void fn_801703C8(void *p, int v);
int fn_8017AD0C(void *arg0, int arg1)
{
    if (arg1 != 1) {
        return 0;
    }
    fn_801703C8(arg0, fn_8016CDD8((int *)(fn_8005FE94(0) + 0x32A4C)));
    return 1;
}
