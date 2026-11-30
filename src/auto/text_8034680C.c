// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80346834(void*, unsigned char, unsigned char, unsigned char, unsigned char);
void fn_8034680C(char* p)
{
    fn_80346834(p, p[0x10], p[0x11], p[0x12], p[0x13]);
}

void fn_80346820(char* p)
{
    fn_80346834(p, p[0xC], p[0xD], p[0xE], p[0xF]);
}

