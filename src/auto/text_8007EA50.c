// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int w[12]; } S30;

typedef struct { unsigned int a; unsigned int b; } Pair30;

typedef struct {
    char pad00[0x2c];
    Pair30 data[6];
    unsigned int x;
    unsigned int y;
    unsigned char flag60;
} S30_8007EA50;

void fn_8007EA50(unsigned char* a, unsigned char* b)
{
    int i;

    a[0x60] = 1;
    for (i = 0; i < 6; i++) {
        *(unsigned int*)(a + 0x2c + i * 8) = *(unsigned int*)(b - 4 + i * 8 + 4);
        *(unsigned int*)(a + 0x30 + i * 8) = *(unsigned int*)(b - 4 + i * 8 + 8);
    }
    *(unsigned int*)(a + 0x30) = (unsigned int)(a + 0x30);
    *(unsigned int*)(a + 0x34) = (unsigned int)(a + 0x30);
}
