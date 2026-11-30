// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *strcpy(char *, const char *);
void fn_80150DF0(char *obj, int i, const char *s) {
    if (i < 0) return;
    if (i > 2) return;
    strcpy(obj + i * 0x20 + 0x8c, s);
}

char *fn_80150E1C(char *obj, int i) {
    if (i >= 0 && i < 3) {
        return obj + i * 0x20 + 0x8c;
    }
    return 0;
}

float fn_80150E44(char *obj) {
    return *(float *)(obj + 0xec);
}

void fn_80150E4C(char *obj, unsigned mask, int set) {
    if (set) {
        *(unsigned *)(obj + 0x88) |= mask;
    } else {
        *(unsigned *)(obj + 0x88) &= ~mask;
    }
}

