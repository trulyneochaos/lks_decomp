// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80180640(void *p, unsigned char v)
{
    *(unsigned char *)((char *)p + 0x38c) = v;
}

void fn_80180648(void *p, short a, short b)
{
    *(short *)((char *)p + 0x10) = a;
    *(short *)((char *)p + 0x12) = b;
}

void fn_80180654(void *p, short *a, short *b)
{
    *a = *(short *)((char *)p + 0x10);
    *b = *(short *)((char *)p + 0x12);
}

