#include "string.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80246928(char *self)
{
    char *a, *p, *b, *q;
    int i;

    p = self;
    a = self + 4;
    q = self;
    b = self + 0x74;
    for (i = 0; i < 4; i++) {
        memset(a, 0, 0x20);
        *(int *)(p + 0x24) = 0;
        memset(b, 0, 0x20);
        *(int *)(p + 0x94) = 0;
        *(int *)(q + 0x384) = 0;
        *(float *)(q + 0x3a4) = 0.0f;
        a += 0xe0;
        p += 0xe0;
        b += 0xe0;
        q += 4;
    }
    self[0x3b4] = 0;
}
