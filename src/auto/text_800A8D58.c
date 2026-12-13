// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_800A8D58(float x)
{
    return __fabsf(x);
}

extern char lbl_80499948[];
void fn_800A8D60(int *a, int *b)
{
    a[2] = -1;
    a[0] = (int)lbl_80499948;
    a[1] = (int)b;
    a[2] = b[1];
}

