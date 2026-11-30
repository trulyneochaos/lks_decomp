// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80116F98(unsigned char *self, int index, float x, float y, float z)
{
    float *p = (float *)*(unsigned int *)(self + 0x940 + index * 4);

    p[5] = x;
    p[6] = y;
    p[7] = z;
}

void fn_80116FB4(unsigned char *self, int index, float x, float y, float z, float *src)
{
    float c, b, a;
    float *p;

    a = src[0];
    b = src[1];
    p = (float *)*(unsigned int *)(self + 0x940 + index * 4);
    c = src[2];
    p[5] = x;
    p[6] = y;
    p[7] = z;
    p[8] = a;
    p[9] = b;
    p[10] = c;
}

