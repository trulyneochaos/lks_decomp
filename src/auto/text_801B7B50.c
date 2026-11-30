// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80082354(unsigned char *data, unsigned int index);
void *fn_801B7B50(unsigned char *data, unsigned int index)
{
    return fn_80082354(data, index);
}

void fn_801B7B54(void *p, int v)
{
    *(int *)((char *)p + 0xa08) = v;
}

