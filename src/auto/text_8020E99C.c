// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80158654(void);
void fn_8015B7B4(void);
void fn_8015B5E4(void *self, unsigned char b, int a, int c);
void fn_8020E99C(char *self, unsigned char *p, int arg)
{
    char *r = (char *)fn_80158654();
    if (r != 0 && *(unsigned char *)(r + 0x6e48) != 0 && p[0] != 0xff && p[0] != 0) {
        self[0x1b] = p[0];
        self[0x1c] = p[1];
        fn_8015B7B4();
        fn_8015B5E4(r, self[0x1b], 0, arg);
        fn_8015B5E4(r, self[0x1b], 1, arg);
    }
}
