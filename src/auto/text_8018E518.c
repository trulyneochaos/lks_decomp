// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80090AD4(void *a, void *b);
char *fn_8018E518(char *self, void *key)
{
    unsigned int i;
    if (key == 0)
        return 0;
    for (i = 0; i < *(unsigned short *)(self + 0x18); i++) {
        if (fn_80090AD4(*(void **)(*(char **)(self + 0x1c) + i * 0x14 + 8), key) == 0)
            return *(char **)(self + 0x1c) + i * 0x14;
    }
    return 0;
}
