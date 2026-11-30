// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned short fn_803814B0(char *p) {
    char *q = *(char **)(p + 8);
    if (q != 0) return *(unsigned short *)(q + 0xa);
    return 0;
}

int fn_803814CC(char *p) {
    char *q = *(char **)(p + 8);
    if (q != 0) return (int)q + *(int *)(q + 0x10);
    return 0;
}

unsigned char fn_803814EC(char *p) {
    char *q = *(char **)(p + 8);
    if (q != 0) return *(unsigned char *)(q + 0x18) & 1;
    return 0;
}

unsigned short fn_8038150C(char *p) { char *q = *(char **)(p + 0xc); if (q) return *(unsigned short *)(q + 0xc); return 0; }

int fn_80381528(char *p) {
    char *q = *(char **)(p + 0xc);
    if (q != 0) return (int)q + *(int *)(q + 8);
    return 0;
}

