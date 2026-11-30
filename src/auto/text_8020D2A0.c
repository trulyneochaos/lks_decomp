// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8020CE78(unsigned char *p);
void fn_8020DB94(unsigned char *p, unsigned char *a, unsigned char *b);
int fn_80207B88(void *self, unsigned char *out);
int fn_8020D2A0(unsigned char *a, unsigned char *b, unsigned char *c)
{
    unsigned char buf[0x10];

    if (c == 0)
        return 0;
    if (b == 0)
        return 0;
    fn_8020DB94(buf, a, b);
    if (fn_8020CE78(buf))
        fn_80207B88(buf, c);
    return 1;
}
