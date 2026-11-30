// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80153558(char *self, float *a, float *b)
{
    const float *p = (const float *)self;
    float x = p[0x1c];
    float y = p[0x1d];
    float z = p[0x1e];

    a[0] = x;
    b[0] = p[0x20];
    a[1] = y;
    a[2] = z;
}

unsigned char fn_8015357C(char *self)
{
    return *(unsigned char *)(self + 0x88);
}

