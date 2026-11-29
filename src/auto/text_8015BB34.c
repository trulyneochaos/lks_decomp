// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802A5B94(void *, int, int);
int fn_8015BB34(char *self, int a)
{
    if ((unsigned int)fn_802A5B94(self + 0x1720, a, 0) == 0xFFFFFFFF) {
        return 0;
    }
    return *(int *)(self + 0x1304) != 0;
}
