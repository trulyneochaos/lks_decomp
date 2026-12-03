// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
int fn_80346124(char *self)
{
    int v = *(unsigned int *)(self + 0x4ac) & 0xffff;
    int r = 0;
    switch (v) {
    case 0x1b:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x66:
        r = 1;
        break;
    }
    return r;
}

void fn_80346160(unsigned short *p, unsigned short v)
{
    p[1] = v;
    p[0] = v;
}

u16 fn_8034616C(u16 *p)
{
    return *p;
}

unsigned short fn_80346174(int a) { return *(unsigned short *)(a + 2); }

int fn_8034617C(unsigned short *p)
{
    return p[0] != p[1];
}

void fn_80346198(u16 *values, u16 value)
{
    if (values[0] != values[1])
        return;
    values[1] = value;
}

void fn_803461B0(u16 *p, u16 value)
{
    p[1] = value;
}

void fn_803461B8(unsigned short *values)
{
    values[0] = values[1];
}

void fn_803461C4(u16 *values)
{
    values[1] = values[0];
}

