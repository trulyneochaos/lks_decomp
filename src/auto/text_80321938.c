// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80321938(char* self, char* other)
{
    int a = *(unsigned char*)(self + 0xd0);
    int b = *(unsigned char*)(other + 0xd0);

    if (a == b)
        return *(float*)(self + 0x98) > *(float*)(other + 0x98);
    return (a - b) < 0;
}

int fn_80321978(char* self, char* other)
{
    int a = *(unsigned char*)(self + 0xd1);
    int b = *(unsigned char*)(other + 0xd1);

    if (a == b)
        return *(float*)(self + 0x98) < *(float*)(other + 0x98);
    return a < b;
}

