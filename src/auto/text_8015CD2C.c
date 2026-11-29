// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802A5C04(void*, int);
int fn_8015CD2C(char* p)
{
    if ((unsigned)fn_802A5C04(p + 0x1758, 0) == 0xFFFFFFFF) return 0;
    return *(int*)(p + 0x1324) != 0;
}
