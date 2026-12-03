// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801C6204(void *, char *, unsigned int);
extern void fn_801C623C(void *, char *, unsigned int);
void fn_801C7E7C(char *self, void *arg)
{
    unsigned int i = 0;
    char *p = self + 0xf4;
    while (i < 0xf) {
        fn_801C6204(arg, p, i);
        i++;
        p += 0x40;
    }
    p = self + 0x4b4;
    i = 0;
    while (i < 0x10) {
        fn_801C623C(arg, p, i);
        i++;
        p += 0x40;
    }
}
