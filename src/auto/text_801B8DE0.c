// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B8DE0(char* p, float* src)
{
    if (*(unsigned int*)(p + 0x1c) & 0x80000)
        *(float*)(p + 0x24) = src[0];
    if (*(unsigned int*)(p + 0x1c) & 0x100000)
        *(float*)(p + 0x28) = src[1];
    if (!(*(unsigned int*)(p + 0x1c) & 0x200000))
        return;
    *(float*)(p + 0x2c) = src[2];
}
