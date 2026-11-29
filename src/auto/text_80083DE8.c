// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_804535A4(void *);
extern void fn_80453414(void *, int);
void fn_80083DE8(unsigned char *self, int arg)
{
    unsigned char *p = *(unsigned char **)(self + 8);
    if (p != 0) {
        fn_804535A4(p + 0x10);
        fn_80453414(p + 4, arg);
    }
}
