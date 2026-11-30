// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801146E8(int *self)
{
    return (*(unsigned int *)((char *)self + 0x57c) >> 4) & 1;
}

unsigned int fn_80114750(void* p)
{
    return (*(unsigned int*)((char*)p + 0x57c) >> 1) & 1;
}

