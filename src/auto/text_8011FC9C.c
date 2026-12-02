// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8011FC9C(char *self, short value)
{
    *(short *)(self + 0x66e) = value;
}

int fn_8011FCA4(char *self)
{
    return *(short *)(self + 0x66e);
}
