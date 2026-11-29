// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800651A8(void);
extern void fn_800FD538(void *);
int fn_8017E7C8(void *object, int event)
{
    if (event != 0) {
        return 0;
    }
    fn_800FD538((char *)fn_800651A8() + 4);
    return 1;
}
