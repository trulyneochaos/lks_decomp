// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8006CB60(void *self, float x, float y, float z)
{
    float *p = (float *)((char *)self + 0x78);

    p[0] = x;
    p[1] = y;
    p[2] = z;
}
