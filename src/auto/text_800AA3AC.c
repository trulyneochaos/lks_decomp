#ifndef DECL_ADDRESS
#ifdef __MWERKS__
#define DECL_ADDRESS(addr) : (addr)
#else
#define DECL_ADDRESS(addr)
#endif
#endif
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXLoadPosMtxImm(void*, int);
extern void GXBegin(int, int, int);
extern double lbl_805593A8, lbl_805593A0;
extern float lbl_805593B0, lbl_8055935C, lbl_80559378, lbl_80559374, lbl_805593B4, lbl_805593B8, lbl_80559350, lbl_80559354;
extern double lbl_80559368;
extern volatile float fifoF DECL_ADDRESS(0xCC008000);
extern volatile unsigned int fifoI DECL_ADDRESS(0xCC008000);
void fn_800AA3AC(volatile unsigned char *self, unsigned char alpha)
{
    volatile float pos[4], uv[4];
    volatile float w, h;
    volatile float coords[16];
    volatile float *volatile p, *volatile q;
    volatile unsigned char opacity = alpha;
    float scale, fade, z;
    unsigned char r, g, b, a;
    double x, y;
    if (*(volatile int *)(self + 0x38) != 1)
        return;
    GXLoadPosMtxImm((void *)(self + 0x58), 0);
    scale = lbl_805593A8 * (*(volatile float *)(self + 0x4c) / lbl_805593B0) + lbl_805593A0;
    scale *= lbl_8055935C;
    w = *(volatile float *)(self + 0x30) * scale;
    h = *(volatile float *)(self + 0x34) * scale;
    fade = lbl_80559374;
    if (*(volatile float *)(self + 0x4c) <= lbl_80559378)
        fade = lbl_80559374 * (*(volatile float *)(self + 0x4c) / lbl_80559378);
    else if (!(*(volatile float *)(self + 0x4c) <= lbl_805593B4))
        fade = lbl_80559374 - lbl_80559374 * ((*(volatile float *)(self + 0x4c) - lbl_805593B4) / lbl_805593B8);
    a = (int)((opacity / lbl_80559374) * fade);
    r = self[0x48];
    g = self[0x49];
    b = self[0x4a];
    pos[0] = -w;
    pos[1] = -h;
    pos[2] = w;
    pos[3] = h;
    uv[0] = lbl_80559350;
    uv[1] = lbl_80559350;
    uv[2] = lbl_80559354;
    uv[3] = lbl_80559354;
    z = *(volatile float *)(self + 0x54);
    GXBegin(0x80, 7, 4);
    coords[0] = x = pos[0];
    coords[1] = y = pos[1];
    fifoF = x;
    fifoF = y;
    fifoF = z;
    fifoI = ((unsigned int)r << 24) | (g << 16) | (b << 8) | a;
    coords[2] = x = uv[0];
    coords[3] = y = uv[1];
    fifoF = x;
    fifoF = y;
    coords[4] = x = pos[2];
    coords[5] = y = pos[1];
    fifoF = x;
    fifoF = y;
    fifoF = z;
    fifoI = ((unsigned int)r << 24) | (g << 16) | (b << 8) | a;
    coords[6] = x = uv[2];
    coords[7] = y = uv[1];
    fifoF = x;
    fifoF = y;
    coords[8] = x = pos[2];
    coords[9] = y = pos[3];
    fifoF = x;
    fifoF = y;
    fifoF = z;
    fifoI = ((unsigned int)r << 24) | (g << 16) | (b << 8) | a;
    coords[10] = x = uv[2];
    coords[11] = y = uv[3];
    fifoF = x;
    fifoF = y;
    coords[12] = x = pos[0];
    coords[13] = y = pos[3];
    fifoF = x;
    fifoF = y;
    fifoF = z;
    fifoI = ((unsigned int)r << 24) | (g << 16) | (b << 8) | a;
    coords[14] = x = uv[0];
    coords[15] = y = uv[3];
    fifoF = x;
    fifoF = y;
    q = uv;
    p = pos;
}
