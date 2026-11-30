// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memset(void *, int, unsigned int);
void fn_8016CBD0(char *self)
{
    *(int *)(self + 0xcc) = 0;
    memset(self + 0xd0, 0, 0xa0);
}
int fn_8016CBE8(char *self)
{
    return *(int *)(self + 0xcc);
}
