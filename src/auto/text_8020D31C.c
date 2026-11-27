// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8020CE78(unsigned char *p);
int fn_80207BE8(unsigned char *p);
void fn_8020DB94(unsigned char *p, unsigned char *a, unsigned char *b);
int fn_8020D31C(unsigned char *a, unsigned char *b) {
    unsigned char buf[0x18];
    fn_8020DB94(buf, a, b);
    if (fn_8020CE78(buf))
        return fn_80207BE8(buf);
    return 0;
}
