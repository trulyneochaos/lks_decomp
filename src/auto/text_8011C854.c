// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8011C854(void *p)
{
    short v = *(short *)((char *)p + 0x630);
    if (v != 0xff && v > 0) {
        *(short *)((char *)p + 0x630) = v - 1;
    }
    return *(short *)((char *)p + 0x630);
}

int fn_8011C878(void *p)
{
    return *(short *)((char *)p + 0x630);
}
