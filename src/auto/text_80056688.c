// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80056688(char* p, unsigned int i)
{
    if (i >= 0x144)
        return 0;
    return *(int*)(p + 0x770 + i * 4);
}

unsigned short fn_800566A8(char* p)
{
    return *(unsigned short*)(p + 0x3a14);
}
