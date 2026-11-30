// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned short fn_8008399C(char *p) {
    char *q = *(char **)(p + 0x20);
    if (q == 0) return 0;
    return *(unsigned short *)(q + 0xc);
}

unsigned short fn_800839B8(char *p)
{
    char *q = *(char **)(p + 0x20);
    if (q == 0) {
        return 0;
    }
    return *(unsigned short *)(q + 0x18);
}

int fn_800839D4(char *p)
{
    char *q = *(char **)(p + 0x20);
    if (q == 0) {
        return 0;
    }
    return *(unsigned short *)(q + 0x18) + *(unsigned short *)(q + 0xc);
}

