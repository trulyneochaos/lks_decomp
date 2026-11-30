// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_8015B374(void* arg0) {
    return *(unsigned char*)((char*)arg0 + 0x10b4);
}

unsigned char fn_8015B37C(void* self)
{
    return *(unsigned char*)((unsigned char*)self + 0x10b5);
}

unsigned char fn_8015B384(void* self)
{
    return *(unsigned char*)((unsigned char*)self + 0x10b6);
}

unsigned char fn_8015B38C(void* self)
{
    return *(unsigned char*)((unsigned char*)self + 0x10b7);
}

void fn_8015B394(void* self, int idx, unsigned char val)
{
    *((unsigned char*)self + idx + 0x104d) = val;
}

void fn_8015B3A0(void* arg0, int idx, unsigned char val) {
    *(unsigned char*)((char*)arg0 + idx + 0x1062) = val;
}

unsigned char fn_8015B3AC(void* arg0, int idx) {
    return *(unsigned char*)((char*)arg0 + idx + 0x1062);
}

int fn_8015B3B8(void)
{
    return 0x1;
}
