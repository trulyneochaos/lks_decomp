// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8006FB94(void *p);
void *fn_8008B728(unsigned char *self)
{
    *(void **)self = (void *)0x80498E88;
    fn_8006FB94(self + 0xe0);
    *(unsigned int *)(self + 0x138) = 0;
    self[0x8] = 0;
    *(unsigned int *)(self + 0x4) = 0;
    return self;
}
