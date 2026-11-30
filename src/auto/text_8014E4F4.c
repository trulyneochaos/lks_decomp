// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8014E4F4(void* self, unsigned short v)
{
    *(unsigned short*)(*(char**)((char*)self + 0xE8) + 0x1A2) = v;
}

int fn_8014E500(void *p)
{
    return *(short *)(*(int *)((char *)p + 0xE8) + 0x1A2);
}

