// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* fn_801BFFF4(char* self)
{
    return self + 0x20;
}

void fn_801BFFFC(void *p, int v)
{
    *(int *)((char *)p + 0x43c) = v;
}

int fn_801C0004(void *p)
{
    return *(int *)((char *)p + 0xf504);
}

