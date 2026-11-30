// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802312A8(void*);
unsigned char fn_80264E24(char *self)
{
    return *(unsigned char *)(self + 0x6b8);
}

unsigned char fn_80264E2C(char *self)
{
    return *(unsigned char *)(self + 0x6ba);
}

void fn_80264E34(char *self, unsigned char value)
{
    *(unsigned char *)(self + 0x6b9) = value;
}

unsigned char fn_80264E3C(char *self)
{
    return *(unsigned char *)(self + 0x6b9);
}

void fn_80264E44(void* p) {
    fn_802312A8((char*)p + 0x360);
}
