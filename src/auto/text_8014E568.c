// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8014E568(int *self, short v)
{
    *(short *)((char *)self + 0xec) = v;
    return 1;
}

int fn_8014E574(int *self)
{
    return *(short *)((char *)self + 0xec);
}

int fn_8014E57C(int *self, short v)
{
    *(short *)((char *)self + 0xee) = v;
    return 1;
}

int fn_8014E588(int *self)
{
    return *(short *)((char *)self + 0xee);
}

void fn_8014E590(char *p, float f) { *(float *)(p + 0xf0) = f; }

float fn_8014E598(char *p) { return *(float *)(p + 0xf0); }

