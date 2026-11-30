// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80330140(unsigned char *p, unsigned int v)
{
    p[0] = 0x61;
    p[1] = v >> 24;
    p[3] = v >> 16;
    p[2] = v >> 8;
    p[4] = v;
}

void fn_803301C0(void *self, unsigned char a, unsigned int v)
{
    unsigned char *p = (unsigned char *)self;

    p[0] = 8;
    p[1] = a;
    p[2] = (unsigned char)(v >> 24);
    p[3] = (unsigned char)(v >> 16);
    p[4] = (unsigned char)(v >> 8);
    p[5] = (unsigned char)v;
}

