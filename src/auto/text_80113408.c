// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80113408(char *p, float f1)
{
    int r = 0;

    if (*(float *)(p + 0x2d4) <= f1 &&
        f1 < *(float *)(p + 0x604) - *(float *)(p + 0x608))
        r = 1;
    return r;
}

void fn_8011343C(char *p)
{
    *(unsigned char *)(p + 0x2cf) = 1;
}

void fn_80113448(char *p)
{
    *(unsigned char *)(p + 0x2cf) = 0;
}

