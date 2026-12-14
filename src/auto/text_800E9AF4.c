// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
void fn_8009AC44(void *p, void *arg);
void fn_8009B260(void *self, void *arg);
void fn_800E9AF4(char *self, void *arg)
{
    unsigned int i;
    char *p, *q;

    fn_8009AC44(self + 0x1a8, arg);
    p = self;
    q = self + 0x88;
    for (i = 0; i < 8; i++, p += 0x28, q += 0x28) {
        if (p[0x68] != 0) {
            fn_8009AC44(q, arg);
            p[0x68] = 0;
        }
    }
    p = self;
    q = self + 0x1bc;
    for (i = 0; i < 16; i++, p += 0x14, q += 0x14) {
        if (p[0x1b0] != 0 && *(int *)(p + 0x1bc) != 0) {
            fn_8009AC44(q, arg);
            *(int *)(p + 0x1bc) = 0;
            p[0x1b0] = 0;
        }
    }
    fn_8009B260(self, arg);
}
