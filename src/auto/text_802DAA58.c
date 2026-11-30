// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802DAB04(char* self, unsigned int value)
{
    if (*(unsigned char*)(self + 5) != 0)
        return;
    *(int*)(self + 0xe08) = 0;
    *(int*)(self + 0xe0c) = 0;
    *(int*)(self + 0xe14) = 0;
    *(unsigned char*)(self + 5) = 1;
    *(unsigned char*)(self + 0xe1c) = 1;
    *(unsigned char*)(self + 0xe1d) = value;
}
