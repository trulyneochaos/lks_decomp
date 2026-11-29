// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
int fn_802A5C04(void *, int);

int fn_8015D40C(char *self)
{
    if ((unsigned)fn_802A5C04(self + 0x1790, 0) == 0xFFFFFFFF) {
        return 0;
    }
    return *(int *)(self + 0x132c) != 0;
}
