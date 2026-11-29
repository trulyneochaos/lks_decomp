#include "string.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8020F154(int* p, int v)
{
    memset(p, 0, 0x11c);
    p[0x44] = 0x3c;
    *p = v;
    p[0x46] = 1;
}
