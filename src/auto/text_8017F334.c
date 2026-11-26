// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016D730(void *arg);
extern void fn_8016D8D0(int arg);
int fn_8017F334(void *arg, int flag)
{
    if (flag != 0) {
        return 0;
    }

    fn_8016D8D0(fn_8016D730(arg));
    return 1;
}
