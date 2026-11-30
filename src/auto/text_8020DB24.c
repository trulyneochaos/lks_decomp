// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8020DB94(unsigned char*, unsigned char*, unsigned char*);
int fn_8020CE78(unsigned char*);
unsigned char* fn_80207C48(unsigned char*);
int fn_8020DB24(unsigned char* a, unsigned char* b, unsigned char mask)
{
    unsigned char buf[0x10];
    fn_8020DB94(buf, a, b);
    if (fn_8020CE78(buf) != 0 && (mask & *fn_80207C48(buf)) != 0)
        return 1;
    return 0;
}
