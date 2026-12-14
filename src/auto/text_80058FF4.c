// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80089904(float *v);

typedef struct { float x, y, z; } Vec3;

void fn_80058FF4(char *self, float *src)
{
    *(float *)(self + 0x54) = src[0];
    *(float *)(self + 0x58) = src[1];
    *(float *)(self + 0x5c) = src[2];
    fn_80089904((float *)(self + 0x54));
    if (*(unsigned char *)(self + 0x149) == 0) {
        ((float *)(self + 0x48))[0] = ((float *)(self + 0x54))[0] + ((float *)(self + 0x60))[0];
        ((float *)(self + 0x48))[1] = ((float *)(self + 0x54))[1] + ((float *)(self + 0x60))[1];
        ((float *)(self + 0x48))[2] = ((float *)(self + 0x54))[2] + ((float *)(self + 0x60))[2];
        fn_80089904((float *)(self + 0x48));
    }
}
