// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned short GetGroupNum__Q34nw4r3lyt12AnimResourceCFv(char *p) {
    char *q = *(char **)(p + 8);
    if (q != 0) return *(unsigned short *)(q + 0xa);
    return 0;
}

int GetGroupArray__Q34nw4r3lyt12AnimResourceCFv(char *p) {
    char *q = *(char **)(p + 8);
    if (q != 0) return (int)q + *(int *)(q + 0x10);
    return 0;
}

unsigned char IsDescendingBind__Q34nw4r3lyt12AnimResourceCFv(char *p) {
    char *q = *(char **)(p + 8);
    if (q != 0) return *(unsigned char *)(q + 0x18) & 1;
    return 0;
}

unsigned short GetAnimationShareInfoNum__Q34nw4r3lyt12AnimResourceCFv(char *p) { char *q = *(char **)(p + 0xc); if (q) return *(unsigned short *)(q + 0xc); return 0; }

int GetAnimationShareInfoArray__Q34nw4r3lyt12AnimResourceCFv(char *p) {
    char *q = *(char **)(p + 0xc);
    if (q != 0) return (int)q + *(int *)(q + 8);
    return 0;
}

