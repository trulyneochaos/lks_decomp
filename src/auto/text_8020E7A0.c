// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8020E7A0(void *object, unsigned int value)
{
    *(unsigned int *)((unsigned char *)object + 0xC) = value;
}

void fn_8020E7A8(unsigned int *object, unsigned int value) {
    object[4] = value;
}

void fn_8020E7B0(char *p, unsigned int val)
{
    *(unsigned int *)(p + 0x14) = val;
}

