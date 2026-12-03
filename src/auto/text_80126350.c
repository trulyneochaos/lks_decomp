// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80090AD4(void *a, void *b);
char *fn_80126350(unsigned char *self, void *key)
{
    unsigned char i;
    for (i = 0; i < *self; i++) {
        if (fn_80090AD4(*(void **)(*(char **)(self + 4) + i * 0xc), key) == 0) {
            return *(char **)(self + 4) + i * 0xc;
        }
    }
    return 0;
}
