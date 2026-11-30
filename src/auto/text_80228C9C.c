// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80228C9C(char *p, char v)
{
    *(char *)(p + 5) = v;
    *(char *)(p + 4) = v;
    *(short *)(p + 0xc) = 0;
    *(short *)(p + 0xe) = 1;
    *(int *)(p + 8) = 0;
}

void fn_80228CBC(int* p, int v) {
    p[2] = v;
}

int fn_80228CC4(void *object, int v)
{
    return *(unsigned char *)((unsigned char *)object + 4) == v;
}

unsigned char fn_80228CD8(void* object)
{
    return *(unsigned char*)((unsigned char*)object + 0x4);
}

int fn_80228CE0(void *object)
{
    unsigned char *p = object;

    return p[4] != p[5];
}

