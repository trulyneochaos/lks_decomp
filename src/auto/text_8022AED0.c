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

void fn_8022AEF8(char* p, short a, short b, int c)
{
    *(int*)(p + 4) = c;
    *(char*)(p + 0xa) = 1;
    *(short*)(p + 8) = a;
    *(short*)(p + 0xc) = b;
}

void fn_8022AF10(char* p, short add)
{
    short n;
    short cur;
    if (*(unsigned char*)(p + 0xa) == 0)
        return;
    n = *(short*)(p + 8);
    cur = *(short*)(p + 0xc);
    cur = cur + add;
    *(short*)(p + 0xc) = (cur + n) % n;
}

int fn_8022AF44(char* p)
{
    return *(short*)(p + 0xc);
}
