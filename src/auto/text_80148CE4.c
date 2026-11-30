// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_80148CE4(void *self)
{
    return *(unsigned char *)((char *)self + 0x38c) & 1;
}

int fn_80148CF0(char *p)
{
    return (*(unsigned char *)(p + 0x38c) >> 2) & 1;
}

int fn_80148CFC(char *p)
{
    return (*(unsigned char *)(p + 0x38c) >> 1) & 1;
}

