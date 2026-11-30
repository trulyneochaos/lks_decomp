// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801011B8(void *o);
int fn_80119A10(char *p)
{
    unsigned short n = *(unsigned short *)(p + 0xc28);
    int r = n * 0x200;
    unsigned char c;

    r += n * 0x160;
    if (*(void **)(p + 0xaf0) != 0 && fn_801011B8(*(void **)(p + 0xaf0)) != 0) {
        c = *(unsigned char *)((char *)fn_801011B8(*(void **)(p + 0xaf0)) + 0xd);
    } else {
        c = 0xff;
    }
    if (c == 4) {
        r += 0x1000;
    }
    return r;
}
