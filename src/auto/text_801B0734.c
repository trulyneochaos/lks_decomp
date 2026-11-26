// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8018FCD0(void *arg);
extern void fn_801903BC(int arg);
int fn_801B0734(void *arg, int flag)
{
    if (flag != 0) {
        return 0;
    }

    fn_801903BC(fn_8018FCD0(arg));
    return 1;
}
