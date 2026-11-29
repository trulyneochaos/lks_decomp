// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80198BA0(void *object)
{
    return (unsigned char *)object + 0xA0;
}

void fn_80198BA8(void *object, unsigned int value)
{
    *(unsigned int *)((unsigned char *)object + 0xC) = value;
}

void fn_80198BB0(void* self, float x, float y)
{
    *(float*)((char*)self + 0x00) = x;
    *(float*)((char*)self + 0x04) = y;
}

