// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef struct { float a; float b; } bw;
typedef struct { u8 pad; bw *b; } S;

void fn_803C64E0(S *self, void **arg1)
{
    bw *src = self->b;
    bw *dst = (bw *)self;
    unsigned short *p = *(unsigned short **)arg1;
    unsigned short h = *p;
    int a = (h >> 1) & 1;
    int b = (h >> 1) & 0x1f;
    int i;
    src = (bw *)((u8 *)src - (a ? b * 16 : b * 8));
    if (a) {
        for (i = b; i < 0x20; i += 4) {
            dst[i] = src[i];
            dst[i+1] = src[i+1];
            dst[i+2] = src[i+2];
            dst[i+3] = src[i+3];
        }
    } else {
        for (i = b; i < 0x20; i++)
            dst[i] = src[i];
    }
}
