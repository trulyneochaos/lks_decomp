// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void fn_803C1E38(void *dst, unsigned int a, unsigned short b, unsigned short c, unsigned int d, unsigned int e, unsigned int f, unsigned char g);
void fn_803C208C(void *p, int a, int b, float c, int d, int e, int f);
typedef struct { unsigned int w[8]; } Blk;
extern const float lbl_8055D268;

extern const float lbl_8055D268;
void fn_802A0778(unsigned int *out, unsigned char *in)
{
    unsigned int local[8];
    fn_803C1E38(local, *(unsigned int *)in, *(unsigned short *)(in + 4),
                *(unsigned short *)(in + 6), *(unsigned int *)(in + 8),
                *(unsigned int *)(in + 0xc), *(unsigned int *)(in + 0x10),
                *(unsigned char *)(in + 0x14));
    fn_803C208C(local, 1, 1, lbl_8055D268, 0, 0, 0);
    *(unsigned long long *)&out[0] = *(unsigned long long *)&local[0];
    *(unsigned long long *)&out[2] = *(unsigned long long *)&local[2];
    *(unsigned long long *)&out[4] = *(unsigned long long *)&local[4];
    *(unsigned long long *)&out[6] = *(unsigned long long *)&local[6];
}
