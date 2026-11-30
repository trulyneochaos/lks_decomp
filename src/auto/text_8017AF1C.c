// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8005FE94(int);
unsigned short fn_8016D324(unsigned short *);
void fn_801703C8(void *, unsigned short);
int fn_8017AF1C(void *arg0, int arg1)
{
    if (arg1 != 1) {
        return 0;
    }
    fn_801703C8(arg0, fn_8016D324((unsigned short *)(fn_8005FE94(0) + 0x32A4C)));
    return 1;
}
