// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void GXInitTexObj(void *dst, unsigned int a, unsigned short b, unsigned short c, unsigned int d, unsigned int e, unsigned int f, unsigned char g);
void GXInitTexObjLOD(void *p, int a, int b, float c, float d, float e);
typedef struct { unsigned int w[8]; } Blk;
extern const float lbl_8055D268;

void fn_802A0778(unsigned int *out, unsigned char *in)
{
    Blk local;
    float f = lbl_8055D268;
    GXInitTexObj(&local, *(unsigned int *)in, *(unsigned short *)(in + 4),
                *(unsigned short *)(in + 6), *(unsigned int *)(in + 8),
                *(unsigned int *)(in + 0xc), *(unsigned int *)(in + 0x10),
                *(unsigned char *)(in + 0x14));
    GXInitTexObjLOD(&local, 1, 1, f, f, f);
    *(unsigned long long *)&out[0] = *(unsigned long long *)&local.w[0];
    *(unsigned long long *)&out[2] = *(unsigned long long *)&local.w[2];
    *(unsigned long long *)&out[4] = *(unsigned long long *)&local.w[4];
    *(unsigned long long *)&out[6] = *(unsigned long long *)&local.w[6];
}
