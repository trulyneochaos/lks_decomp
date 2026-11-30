// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8009A018(void *p, unsigned int mask);
char *fn_8015808C(char *p)
{
    return p + 0xdc;
}

void fn_80158094(char *p, unsigned short idx, unsigned short mask, int set)
{
    if (idx >= 6) {
        return;
    }
    if (set != 0) {
        *(unsigned short *)(p + idx * 8 + 0xa4) |= mask;
    } else {
        *(unsigned short *)(p + idx * 8 + 0xa4) = *(unsigned short *)(p + idx * 8 + 0xa4) & ~mask;
    }
}

int fn_801580D4(char *p, unsigned short idx, int arg)
{
    if (idx < 6) {
        return fn_8009A018(p + idx * 8 + 0xa0, arg);
    }
    return 1;
}
int fn_8009A018(void *p, unsigned int mask);
