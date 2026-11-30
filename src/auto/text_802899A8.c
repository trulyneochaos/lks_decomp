// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802806A4(void *p);
void fn_802899A8(void *p, int flag)
{
    if (flag == 0)
        return;
    fn_802806A4((char *)p + 8);
}

void fn_802899BC(void *p)
{
    unsigned char *b = (unsigned char *)p;

    *(int *)(b + 0x18) = 0;
    b[0x1C] = 1;
    b[0x1D] = 0x80;
    b[0x1E] = 0;
    *(int *)(b + 0x20) = 0;
    *(int *)(b + 0x24) = 0;
}

