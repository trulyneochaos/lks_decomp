// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pack(1)
typedef struct {
    unsigned char type;
    unsigned int val;
} Msg61;
#pragma pack()


void ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(unsigned char *p, unsigned int v)
{
    p[0] = 0x61;
    p[1] = v >> 24;
    p[2] = v >> 16;
    p[3] = v >> 8;
    p[4] = v;
}

void ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUlUl(void *self, unsigned int a, unsigned int mask)
{
    unsigned char *p = (unsigned char *)self;
    unsigned int w;

    w = ((unsigned int)p[1] << 24) | ((unsigned int)p[2] << 16) |
        ((unsigned int)p[3] << 8) | (unsigned int)p[4];
    p[0] = 0x61;
    w = (a & mask) | (w & ~mask);
    p[4] = (unsigned char)w;
    p[1] = (unsigned char)(w >> 24);
    p[2] = (unsigned char)(w >> 16);
    p[3] = (unsigned char)(w >> 8);
}

void ResWriteCPCmd__Q34nw4r3g3d6detailFPUcUcUl(void *self, unsigned char a, unsigned int v)
{
    unsigned char *p = (unsigned char *)self;

    p[0] = 8;
    p[1] = a;
    p[2] = (unsigned char)(v >> 24);
    p[3] = (unsigned char)(v >> 16);
    p[4] = (unsigned char)(v >> 8);
    p[5] = (unsigned char)v;
}

void ResWriteXFCmd__Q34nw4r3g3d6detailFPUcUsUl(void *self, unsigned int a, unsigned int v)
{
    unsigned char *p = (unsigned char *)self;

    p[0] = 0x10;
    p[1] = 0;
    p[2] = 0;
    p[3] = (unsigned char)(a >> 8);
    p[4] = (unsigned char)a;
    p[5] = (unsigned char)(v >> 24);
    p[6] = (unsigned char)(v >> 16);
    p[7] = (unsigned char)(v >> 8);
    p[8] = (unsigned char)v;
}

void ResWriteSSMask__Q34nw4r3g3d6detailFPUcUl(void *self, unsigned int a)
{
    unsigned char *p = (unsigned char *)self;
    unsigned int w;
    unsigned char b1, b2, b3;

    w = ((unsigned int)p[1] << 24) | ((unsigned int)p[2] << 16);
    p[0] = 0x61;
    w |= (unsigned int)p[3] << 8;
    w |= (unsigned int)p[4];
    w |= a;
    w |= 0xfe000000;
    b1 = (unsigned char)(w >> 24);
    b2 = (unsigned char)(w >> 16);
    b3 = (unsigned char)(w >> 8);
    p[4] = (unsigned char)w;
    p[1] = b1;
    p[2] = b2;
    p[3] = b3;
}
