// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F3178(void *self)
{
    extern const unsigned char lbl_8049BE74[];
    *(const unsigned char **)self = lbl_8049BE74;
    *(int *)((char *)self + 4) = -1;
    ((unsigned char *)self)[4] = 0xff;
    ((unsigned char *)self)[5] = 0xff;
    ((unsigned char *)self)[6] = 0xff;
    ((unsigned char *)self)[7] = 0xff;
}

void fn_800F31A4(unsigned char *self, const unsigned char *src)
{
    const volatile unsigned char *bytes = src;
    unsigned char r = bytes[0];
    unsigned char g = bytes[1];
    unsigned char b = bytes[2];
    unsigned char a = bytes[3];

    self[0x4] = r;
    self[0x5] = g;
    self[0x6] = b;
    self[0x7] = a;
}
