// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802D5294(void *p)
{
    return *(int *)((char *)p + 0x4) == 3;
}

void fn_802D52A8(void *p)
{
    *(unsigned int *)((char *)p + 0x464) = 0;
    *(unsigned int *)((char *)p + 0x4) = 0;
}
