// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80156098(unsigned char* p)
{
    int n = *(int*)(p + 0x30) + 1;
    *(int*)(p + 0x30) = n;
    return n >= *(int*)(p + 0x34);
}
