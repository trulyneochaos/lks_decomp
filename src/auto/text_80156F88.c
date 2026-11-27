// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80156F88(void* self)
{
    *(unsigned int*)((unsigned char*)self + 0x8) = 0;
    *(unsigned int*)((unsigned char*)self + 0x4) = 0;
    *(unsigned int*)((unsigned char*)self + 0xc) = 0;
    *(unsigned int*)((unsigned char*)self + 0x10) = 0;
    *(unsigned int*)((unsigned char*)self + 0x14) = 0;
}

int fn_80156FB4(void* self)
{
    return *(void**)((unsigned char*)self + 0xc) != 0;
}

