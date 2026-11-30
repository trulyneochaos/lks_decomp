// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80117E94(char* p, unsigned char v)
{
    *(unsigned char*)(p + 0x730) = v;
}

void fn_80117E9C(char* p, float v)
{
    *(float*)(p + 0x718) = v;
}

float fn_80117EA4(char* p)
{
    return *(float*)(p + 0x718);
}

