// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char cm2hw__Q34nw4r3g3d4fifo_8055E348[8];
typedef union {
    unsigned char u8;
    unsigned short u16;
    unsigned int u32;
    float f32;
} WGPipe;
volatile WGPipe GXWGFifo : 0xCC008000;
static inline void wr8(unsigned char v) {
    GXWGFifo.u8 = v;
}
static inline void wr32(unsigned int v) {
    GXWGFifo.u32 = v;
}
static inline void bp(unsigned int v) {
    wr8(0x61);
    wr32(v);
}

void GDSetCullMode__Q34nw4r3g3d4fifoF11_GXCullMode(int i) {
    bp(0xFE00C000);
    bp(cm2hw__Q34nw4r3g3d4fifo_8055E348[i] << 14);
}

void GDSetTexCoordScale2__Q34nw4r3g3d4fifoF13_GXTexCoordIDUsUcUcUsUcUc(int a, int b, unsigned char c, unsigned char d, int e, unsigned char f, unsigned char g) {
    unsigned int v1 = (b - 1) | (c << 16) | (d << 17) | ((a * 2 + 0x30) << 24);
    unsigned int v2 = (e - 1) | (f << 16) | (g << 17) | ((a * 2 + 0x31) << 24);
    bp(0xFE03FFFF);
    bp(v1);
    bp(v2);
}

