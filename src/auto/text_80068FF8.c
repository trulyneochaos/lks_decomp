// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char b[4];
} FourBytes;

extern void* memcpy(void*, const void*, unsigned int);
void fn_80068FF8(void* dst, const void* src)
{
    unsigned char* d = (unsigned char*)dst;
    const unsigned char* s = (const unsigned char*)src;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

void fn_8006901C(void* self, unsigned int val)
{
    *(unsigned int*)((unsigned char*)self + 0x88) = val;
}

void* fn_80069024(void* self)
{
    return (unsigned char*)self + 0x70;
}

void fn_8006902C(void* self, unsigned char a, unsigned char b, unsigned char c, unsigned char d)
{
    unsigned char* p = (unsigned char*)self;
    p[0x8c] = a;
    p[0x8d] = b;
    p[0x8e] = c;
    p[0x8f] = d;
}

