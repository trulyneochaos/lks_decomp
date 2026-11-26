// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80059AB4(void *arg);
extern void fn_8005EBB0(int arg);
int fn_8026FC80(void *arg, int flag)
{
    if (flag != 0) {
        return 0;
    }

    fn_8005EBB0(fn_80059AB4(arg));
    return 1;
}
