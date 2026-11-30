// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802BEC70(void *self)
{
    *(short *)((char *)self + 0x0) = -1;
    *(unsigned int *)((char *)self + 0x4) = 0;
    *(unsigned short *)((char *)self + 0x8) = 0;
}

void fn_802BEC88(void *self)
{
    int *p = *(int **)((char *)self + 0x4);
    unsigned int i = 0;

    while (i < (unsigned int)*(short *)((char *)self + 0x8)) {
        *(short *)((char *)p + 0x3c) = -1;
        i++;
        p = (int *)((char *)p + 0x48);
    }
}

