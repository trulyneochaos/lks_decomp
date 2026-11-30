// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029EF1C(void)
{
}

void* fn_8029EF20(void* p) {
    return *(void**)((char*)p + 0x10);
}

int fn_8029EF28(int* p) {
    return p[3];
}

void fn_8029EF50(void *object, unsigned int value)
{
    *(unsigned int *)((unsigned char *)object + 0xC) = value;
}

void fn_8029EF58(unsigned int *object, unsigned int value) {
    object[4] = value;
}

