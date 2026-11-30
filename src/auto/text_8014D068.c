// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8014E7A0(void *);

void fn_8014D068(char *p, char v)
{
    *(char *)(*(char **)(p + 0xe8) + 0xb) = v;
}

unsigned char fn_8014D074(char *self)
{
    return *(unsigned char *)(*(char **)(self + 0xe8) + 0xb);
}

int fn_8014D080(char *p)
{
    return *(unsigned char *)(*(char **)(p + 0xe8) + 0xb) == 0;
}

unsigned char fn_8014D0B8(char *p)
{
    return *(unsigned char *)(*(char **)(p + 0xe8) + 0xec);
}

void fn_8014D108(char *p, unsigned char v)
{
    *(unsigned char *)(*(char **)(p + 0xe8) + 0xe) = v;
}

void fn_8014D154(char *a, short b)
{
    *(short *)(*(char **)(a + 0xe8) + 0x10) = b;
}

