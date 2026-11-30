// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8006CB44(void *self, float x, float y, float z, float w)
{
    *(float *)((char *)self + 0x68) = x;
    *(int *)((char *)self + 0x64) = 1;
    *(float *)((char *)self + 0x6c) = y;
    *(float *)((char *)self + 0x70) = z;
    *(float *)((char *)self + 0x74) = w;
}

void fn_8006CB60(void *self, float x, float y, float z)
{
    float *p = (float *)((char *)self + 0x78);

    p[0] = x;
    p[1] = y;
    p[2] = z;
}

void fn_8006CB70(void *self, float x, float y, float z)
{
    *(float *)((char *)self + 0x84) = x;
    *(float *)((char *)self + 0x88) = y;
    *(float *)((char *)self + 0x8c) = z;
}

