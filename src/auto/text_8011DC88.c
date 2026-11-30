// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8011DC88(void *self, unsigned short value)
{
    *(unsigned short *)((char *)self + 0x638) = value;
}

int fn_8011DC90(char *p)
{
    return *(short *)(p + 0x638);
}

void fn_8011DC98(char *p, unsigned short v)
{
    *(unsigned short *)(p + 0x63a) = v;
}

void fn_8011DCA0(char *p)
{
    unsigned short *f = (unsigned short *)(p + 0x60c);
    if (*f & 4) {
        *f = *f | 1;
    }
}

