// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_801144CC(char *p)
{
    return *(unsigned char *)(p + 0x570);
}

void fn_801144D4(char *p, int v)
{
    *(int *)(p + 0x288) = v;
}

