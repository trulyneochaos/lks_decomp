// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
int fn_80346124(char *self)
{
    unsigned int v = *(unsigned int *)(self + 0x4ac) & 0xffff;
    if (v < 0x52) {
        if (v != 0x1b) {
            if (v < 0x1b) return 0;
            if (v < 0x4f) return 0;
        }
    } else if (v != 0x66) {
        return 0;
    }
    return 1;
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

