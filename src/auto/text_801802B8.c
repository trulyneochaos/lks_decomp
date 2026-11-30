// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801802B8(void* p, int a, int b)
{
    *(int*)((char*)p + 0x14) = a;
    *(int*)((char*)p + 0x18) = b;
    return 1;
}

void* fn_801802C8(void* p)
{
    return *(void**)((char*)p + 0x0);
}

int fn_801802D0(int* p) {
    return p[1];
}

unsigned char fn_801802D8(void* p)
{
    return *(unsigned char*)((char*)*(void**)((char*)p + 0xc) + 0x160);
}

