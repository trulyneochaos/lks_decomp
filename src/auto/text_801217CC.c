// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804663A4[];
unsigned int fn_801217CC(void)
{
    return 0xffff;
}

unsigned int fn_801217D8(void)
{
    return (unsigned int)&lbl_804663A4[0xa6];
}

unsigned int fn_801217E8(char* self)
{
    return *(unsigned int*)(self + 0x67c);
}
