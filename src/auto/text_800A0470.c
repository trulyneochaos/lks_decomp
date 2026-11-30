// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803CCC84(void *, int, int, void *);
void fn_800A0470(short *p)
{
    *p = 0;
}

int fn_800A047C(float *a, float *b)
{
    float y = *b;
    float x = *a;

    if (x < y)
        return -1;
    return x > y;
}

void fn_800A04A0(void *base, int count)
{
    fn_803CCC84(base, count, 8, fn_800A047C);
}

