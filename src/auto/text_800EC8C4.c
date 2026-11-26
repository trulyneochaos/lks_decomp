// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559F8C;
float fn_800EC8C4(void)
{
    return lbl_80559F8C;
}

void fn_800EC8D4(void* object, unsigned int value)
{
    *(unsigned int*)((unsigned char*)object + 0x20) = value;
}

