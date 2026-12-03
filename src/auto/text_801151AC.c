// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A29C;
float fn_801151AC(void)
{
    return lbl_8055A29C;
}

void fn_801151B4(void* p, void* dst) {
    *(float*)((char*)dst + 0x0) = *(float*)((char*)p + 0x50c);
    *(float*)((char*)dst + 0x4) = *(float*)((char*)p + 0x510);
    *(float*)((char*)dst + 0x8) = *(float*)((char*)p + 0x514);
}

unsigned char fn_801151D0(void* p) {
    return *(unsigned char*)((char*)p + 0x708);
}

void fn_801151D8(void* p) {
    *(unsigned char*)((char*)p + 0x708) = 1;
}

void fn_801151E4(void* p) {
    *(unsigned char*)((char*)p + 0x708) = 0;
}

void fn_801151F0(void *p, unsigned short value)
{
    *(unsigned short *)((char *)p + 0x4b0) = value;
}

void fn_802312B4(void*);
void fn_801151F8(void* p) {
    fn_802312B4((char*)p + 0x360);
}

