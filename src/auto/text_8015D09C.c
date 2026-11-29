// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_802A5C04(void*, int);

int fn_8015D09C(char* p)
{
    int r = fn_802A5C04(p + 0x1774, 0);
    if ((unsigned)(r + 0x10000) == 0xffff) {
        return 0;
    }
    return *(int*)(p + 0x1328) != 0;
}
