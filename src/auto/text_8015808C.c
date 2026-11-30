// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8009A018(void *p, unsigned int mask);
char *fn_8015808C(char *p)
{
    return p + 0xdc;
}

int fn_801580D4(char *p, unsigned short idx, int arg)
{
    if (idx < 6) {
        return fn_8009A018(p + idx * 8 + 0xa0, arg);
    }
    return 1;
}
int fn_8009A018(void *p, unsigned int mask);
