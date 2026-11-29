// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8010BB28(void *);
int fn_8010BF58(void *self)
{
    int state;
    if (fn_8010BB28(self) == 0)
        return 0;
    state = 1;
    if (*(int *)((char *)self + 0x24) != 0)
        state = 2;
    return state;
}
