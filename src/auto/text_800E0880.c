// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80072390(void *);

typedef struct Vec3_800E0880 { float x, y, z; } Vec3_800E0880;

void fn_800E0880(unsigned char *self, unsigned int arg, float *a, float *b)
{
    unsigned int tmp;

    if (arg != 0) {
        self[0x10] = arg;
        *(float *)(self + 4) = a[0] - b[0];
        *(float *)(self + 8) = a[1] - b[1];
        *(float *)(self + 0xc) = a[2] - b[2];
        tmp = arg;
        fn_80072390(self + 4);
        *(float *)(self + 4) *= 1.0f / ((float)tmp - 4503599627370496.0);
        *(float *)(self + 8) *= 1.0f / ((float)tmp - 4503599627370496.0);
        *(float *)(self + 0xc) *= 1.0f / ((float)tmp - 4503599627370496.0);
    }
}
