typedef struct {
    float x, y, z;
} Vec3_80153558;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80153558(char *self, float *a, float *b)
{
    a[0] = *(float *)(self + 0x70);
    a[1] = *(float *)(self + 0x74);
    a[2] = *(float *)(self + 0x78);
    b[0] = *(float *)(self + 0x80);
}

unsigned char fn_8015357C(char *self)
{
    return *(unsigned char *)(self + 0x88);
}

