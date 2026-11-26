// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016D730(void *arg);
extern void fn_8016D950(int arg);
int fn_8017F40C(void *arg, int flag)
{
    if (flag != 0) {
        return 0;
    }

    fn_8016D950(fn_8016D730(arg));
    return 1;
}
