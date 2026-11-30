// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8014DB34(void *, void *, int);
void fn_8014D950(char *self)
{
    *(int *)(*(char **)(self + 0xe8) + 0x6c) = 0;
    fn_8014DB34(self, *(char **)(self + 0xe8) + 0x44, 2);
}
