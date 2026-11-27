// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80072C98(void *self)
{
    void *p = *(void **)((char *)self + 0x8);
    if (p != 0) {
        return p;
    }
    return 0;
}

void *fn_80072CAC(void *self)
{
    void *p = *(void **)((char *)self + 0x8);
    if (p == 0) {
        return 0;
    }
    return *(void **)((char *)p + 0x1C);
}

