// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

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

