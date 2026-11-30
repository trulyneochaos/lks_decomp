// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802BE954(void* p)
{
    return *(short*)((char*)p + 0x3c);
}

void fn_802BE95C(void* p, unsigned short v)
{
    *(unsigned short*)((char*)p + 0x3c) = v;
}

int fn_802BE964(char* p)
{
    return *(short*)(p + 0x12);
}

int fn_802BE96C(char* p, int v)
{
    return *(short*)(p + 0x10) == v;
}

