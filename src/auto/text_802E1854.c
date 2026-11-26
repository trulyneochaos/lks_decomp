// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800AEE70(void *arg);
extern void fn_800B8224(int arg);
int fn_802E1854(void *arg, int flag)
{
    if (flag != 0) {
        return 0;
    }

    fn_800B8224(fn_800AEE70(arg));
    return 1;
}
