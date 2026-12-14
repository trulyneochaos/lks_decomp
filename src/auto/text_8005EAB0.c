// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8005EADC(void* dst, char* src);
char* fn_8005EAB0(char* self, unsigned int index)
{
    if (*(unsigned int*)(self + 0x1c) <= index)
        return 0;
    return *(char**)(self + 0x20) + index * 0x2c;
}

void fn_8005EAD4(void* dst, char* src)
{
    fn_8005EADC(dst, src + 0xc);
}

void fn_8005EADC(void* dst, char* src)
{
    struct Vec { int x, y, z; };
    *(struct Vec*)dst = *(const struct Vec*)(src + 0x38);
}

