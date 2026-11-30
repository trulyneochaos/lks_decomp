// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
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

