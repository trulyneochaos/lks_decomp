// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80492970[];
typedef struct {
    float x;
    float y;
    float z;
    float unk0c;
    float unk10;
    float unk14;
    float unk18;
    float unk1c;
} Vec8;
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg);
void fn_80382A3C(int self, unsigned int *src, unsigned int count)
{
    unsigned int i;
    float *dst;

    if (count > *(unsigned char *)self) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492970, 0x9e, lbl_80492970 + 0x5b);
    }
    if (count > *(unsigned char *)(self + 1)) {
        *(unsigned char *)(self + 1) = count;
    }
    for (i = 0; i < count; i++) {
        dst = (float *)(*(int *)(self + 4) + i * 0x20);
        dst[0] = *(float *)((char *)src + 0x0);
        dst[1] = *(float *)((char *)src + 0x4);
        dst[2] = *(float *)((char *)src + 0x8);
        dst[3] = *(float *)((char *)src + 0xc);
        dst[4] = *(float *)((char *)src + 0x10);
        dst[5] = *(float *)((char *)src + 0x14);
        dst[6] = *(float *)((char *)src + 0x18);
        dst[7] = *(float *)((char *)src + 0x1c);
        src += 8;
    }
}
