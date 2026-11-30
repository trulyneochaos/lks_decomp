// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800522AC(void *p, unsigned int v)
{
    if (v >= 0x41) {
        v = 0x41;
    }
    *(short *)((char *)p + 0x3a10) = (short)v;
}

void fn_800522C0(void *p)
{
    *(short *)((char *)p + 0x3a12) = 1;
}

void fn_800522CC(void *p)
{
    *(short *)((char *)p + 0x3a12) = 0x41;
}

