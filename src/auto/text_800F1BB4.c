// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F1BB4(void* object, unsigned int value)
{
    *(unsigned int*)((unsigned char*)object + 0xCC) = value;
}

void fn_800F1BBC(void* object, unsigned int value)
{
    *(unsigned int*)((unsigned char*)object + 0xD0) = value;
}

