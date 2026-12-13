// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x2c];
    float v[6];
} Sub;


extern char lbl_804810C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *str, int a, int b, int c);
void fn_8029A3DC(char *self, int index, float *src)
{
    int ok = 0;

    if (index >= 0 && index <= 4) {
        ok = 1;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x311, lbl_804810C4 + 0x1dd, index, 0, 4);
    }
    {
        float *dst = (float *)(self + index * 0x18);
        float f0 = src[0];
        float f1 = src[1];
        float f2 = src[2];
        float f3 = src[3];
        float f4 = src[4];
        float f5 = src[5];

        dst[0xb] = f0;
        dst[0xc] = f1;
        dst[0xd] = f2;
        dst[0xe] = f3;
        dst[0xf] = f4;
        dst[0x10] = f5;
    }
    self[0xa2] |= 0x3c;
}
