// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXSetTexCoordGen2(void*, void*, void*, void*, int, int);
void fn_802B8BF0(void* a, void* b, void* c, void* d)
{
    GXSetTexCoordGen2(a, b, c, d, 0, 0x7d);
}

void fn_802B8BFC(unsigned char* p, void* arg)
{
    *(void**)(p + 4) = arg;
    p[0xc] = 0;
    p[0x1c] = 0;
    *(int*)(p + 0x10) = 0;
    *(int*)(p + 0x18) = 0;
    *(int*)(p + 0x20) = 0;
    *(int*)(p + 0x24) = 0;
    *(int*)(p + 0x14) = 0;
    *(int*)(p + 0x28) = 0;
    *(int*)(p + 8) = 9999;
}

