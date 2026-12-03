// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8045BE3C(const char *, int, int);
extern char lbl_80492970[];
extern void fn_8045BE3C();
void fn_8045BE3C(const char *file, int line, const char *msg);
void fn_80382974(int self, unsigned int index, const float *src)
{
    float *dst;
    int offset;

    if (index >= *(unsigned char *)(self + 1)) {
        fn_8045BE3C(lbl_80492970, 0x90, lbl_80492970 + 0x3a);
    }
    offset = index * 0x20;
    dst = (float *)(*(int *)(self + 4) + offset);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    *(float *)(*(int *)(self + 4) + offset + 0x10) = src[4];
    *(float *)(*(int *)(self + 4) + offset + 0x14) = src[5];
    dst = (float *)(*(int *)(self + 4) + offset);
    dst[6] = src[6];
    dst[7] = src[7];
}
