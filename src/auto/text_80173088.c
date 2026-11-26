// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802DA924(void *arg);
extern void fn_802DABB4(int arg);
int fn_80173088(void *arg, int flag)
{
    if (flag != 0) {
        return 0;
    }

    fn_802DABB4(fn_802DA924(arg));
    return 1;
}
