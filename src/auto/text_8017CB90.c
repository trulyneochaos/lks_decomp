// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8023E494(void *arg);
extern void fn_80240574(int arg);
int fn_8017CB90(void *arg, int flag)
{
    if (flag != 0) {
        return 0;
    }

    fn_80240574(fn_8023E494(arg));
    return 1;
}
