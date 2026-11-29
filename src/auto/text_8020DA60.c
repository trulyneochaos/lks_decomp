// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8020DB94(unsigned char*, unsigned char*, unsigned char*);
int fn_8020CE78(unsigned char*);
void fn_80207BF8(unsigned char*);
int fn_8020DA60(unsigned char* a, unsigned char* b)
{
    unsigned char buf[0x18];
    fn_8020DB94(buf, a, b);
    if (fn_8020CE78(buf)) {
        fn_80207BF8(buf);
        return 0;
    }
    return 0;
}
