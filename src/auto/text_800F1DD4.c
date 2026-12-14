// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800F1A20(void *self, float x, float y, float z);
int fn_800EF08C(float *self, float *pos);
int fn_800F1DD4(char *self, float x, float y, float z)
{
    unsigned int i;

    for (i = 0; i < 0x40; i++) {
        if (fn_800EF08C((float *)(self + i * 0xdc + 0xc), &x) != 0)
            return 1;
    }
    return 0;
}
typedef struct {
    char pad[0xc];
    float x, y, z;
} Box;
