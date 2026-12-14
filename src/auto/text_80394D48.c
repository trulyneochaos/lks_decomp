// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80394D48(unsigned char *self)
{
    fn_8029EE30(self);
    *(unsigned int *)(self + 0x7c) = 0;
    *(unsigned int *)(self + 0x80) = 0;
    *(unsigned int *)(self + 0x84) = 0;
    *(unsigned int *)(self + 0x88) = 0;
    fn_8029EF68(self, 0, 0x924);
    return 1;
}
