// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8022AED0(char* p, float a, float b, float c, float d)
{
    *(float*)(p + 0x10) = a;
    *(float*)(p + 0x14) = b;
    *(float*)(p + 0x18) = c;
    *(float*)(p + 0x1c) = d;
    *(short*)(p + 0xc) = 0;
    *(char*)(p + 0xa) = 0;
}

unsigned char fn_8022AEF0(unsigned char *p)
{
    return p[0xa];
}

int fn_8022AF44(char* p)
{
    return *(short*)(p + 0xc);
}
