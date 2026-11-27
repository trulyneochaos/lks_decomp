// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803927F8(void* object, unsigned char value)
{
    ((unsigned char*)object)[0xD] = value;
}

void fn_80392800(void* object)
{
    *(int*)((char*)object + 0x8) = 0;
}

void fn_8039280C(void* object)
{
    *(int*)((char*)object + 0x8) = 1;
}

