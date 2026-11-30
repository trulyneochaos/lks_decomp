typedef struct {
    float x, y, z;
} Vec3;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8012F954(void *, void *);
int fn_8012F890(char *self, float *v)
{
    int n = *(int *)self;
    float x, y, z;

    if (n >= 8) {
        return 0;
    }
    z = v[2];
    y = v[1];
    x = v[0];
    *(float *)(self + n * 12 + 4) = x;
    *(float *)(self + n * 12 + 8) = y;
    *(float *)(self + n * 12 + 0xc) = z;
    fn_8012F954(self, self + n * 12);
    (*(int *)self)++;
    return 1;
}
