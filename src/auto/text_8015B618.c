// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802A5B94(void *);
int fn_8015B618(char *self)
{
    int idx = fn_802A5B94(self + 0x1704);
    if ((unsigned int)idx == 0xFFFFFFFF) {
        return 0;
    }
    return *(unsigned int *)(self + 0x12e8 + (idx + 2) * 4) != 0;
}
