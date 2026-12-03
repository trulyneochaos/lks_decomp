// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;

void fn_800724AC(float *v);
void fn_80072780(float *dst, float *src);
void fn_80096824(float *dst, float *src, float angle);
void fn_80096F60(char *self)
{
    float v1[3];
    float v2[3];
    char *p;

    if (*(int *)(self + 0x1c) == 0)
        return;
    if (*(unsigned char *)(self + 0x3c) == 0)
        return;
    if (*(int *)(self + 4) == 0)
        return;

    fn_800724AC(v1);
    fn_800724AC(v2);

    p = *(char **)(self + 0x14);
    v1[0] = *(float *)(self + 8) - *(float *)(p + 0xc);
    v1[1] = *(float *)(self + 0xc) - *(float *)(p + 0x10);
    v1[2] = *(float *)(self + 0x10) - *(float *)(p + 0x14);
    v2[0] = *(float *)(self + 0x14) - *(float *)(p + 0x18);
    v2[1] = *(float *)(self + 0x18) - *(float *)(p + 0x1c);
    v2[2] = *(float *)(self + 0x1c) - *(float *)(p + 0x20);

    fn_80072780(v1, v1);
    fn_80096824(v2, v1, -v1[1]);
}
