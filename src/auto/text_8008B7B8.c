// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8006FBA4(void*, int, int);
void fn_8008B7B8(void* p)
{
    fn_8006FBA4((char*)p + 0xe0, *(int*)((char*)p + 0x138), *(int*)((char*)p + 0x13c));
}

void fn_8008B7C8(unsigned char *p)
{
    p[8] = 1;
    *(unsigned int *)(p + 4) = 1;
}

void fn_8008B7D8(unsigned char* p, unsigned char v) {
    p[8] = v;
}
