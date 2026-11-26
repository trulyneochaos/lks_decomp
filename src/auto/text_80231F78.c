// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned short fn_80231F78(unsigned char* p)
{
    return *(unsigned short*)(*(unsigned int*)(p + 4) + 4);
}

extern unsigned long lbl_80557A30;
unsigned char* fn_80231F84(unsigned char* p, unsigned int idx)
{
    unsigned char* e = *(unsigned char**)(p + 4);
    return (unsigned char*)(*(unsigned int*)(lbl_80557A30 + 0x164) + ((*(unsigned short*)(e + 2) + idx) << 4));
}

