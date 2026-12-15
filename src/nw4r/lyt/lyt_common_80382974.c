// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80492970[];
void fn_80382974(int self, unsigned int index, const float *src)
{
    float *dst;
    int offset;

    if (index >= *(unsigned char *)(self + 1)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492970, 0x90, lbl_80492970 + 0x3a);
    }
    offset = index * 0x20;
    dst = (float *)(*(int *)(self + 4) + offset);
    dst[0] = src[0];
    dst[1] = src[1];
    dst = (float *)(*(int *)(self + 4) + offset);
    dst[2] = src[2];
    dst[3] = src[3];
    dst = (float *)(*(int *)(self + 4) + offset);
    dst[4] = src[4];
    dst[5] = src[5];
    dst = (float *)(*(int *)(self + 4) + offset);
    dst[6] = src[6];
    dst[7] = src[7];
}
