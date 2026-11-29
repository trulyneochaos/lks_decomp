// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8011DD5C(char *p)
{
    unsigned short *f = (unsigned short *)(p + 0x60c);
    if (*f & 4) {
        *f = (*f | 2) & 0xfffe;
    }
}
