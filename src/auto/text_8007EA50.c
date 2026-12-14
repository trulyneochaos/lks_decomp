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

void fn_8007EA50(S30_8007EA50* a, Pair30* b)
{
    int i;

    a->flag60 = 1;
    for (i = 0; i < 6; i++) {
        a->data[i] = b[i];
    }
    a->x = (unsigned int)&a->x;
    a->y = (unsigned int)&a->x;
}
