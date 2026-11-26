// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014A978(void *arg);
extern void fn_8014AA0C(int arg);
int fn_80179F14(void *arg, int flag)
{
    if (flag != 0) {
        return 0;
    }

    fn_8014AA0C(fn_8014A978(arg));
    return 1;
}
