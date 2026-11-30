// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8012F814(char *self)
{
    int flags = *(unsigned char *)(self + 0x3c8);

    if (flags & 2) {
        flags &= ~2;
        *(unsigned char *)(self + 0x3c8) = flags;
        *(unsigned char *)(self + 0x3c9) = 8;
        *(unsigned char *)(self + 0x3ca) = 8;
    }
    flags = *(unsigned char *)(self + 0x3c8);
    if (flags & 2) {
        return;
    }
    if (!(flags & 1)) {
        return;
    }
    if (*(unsigned char *)(self + 0x3c9) != 0) {
        *(unsigned char *)(self + 0x3c9) = *(unsigned char *)(self + 0x3c9) - 1;
        return;
    }
    *(unsigned char *)(self + 0x3c9) = 0;
    *(unsigned char *)(self + 0x3ca) = 0;
    *(unsigned char *)(self + 0x3c8) = flags & ~1;
}

int fn_8012F878(char *self)
{
    return *(unsigned char *)(self + 0x3c8) & 1;
}

void fn_8012F884(int *p)
{
  *p = 0;
}
