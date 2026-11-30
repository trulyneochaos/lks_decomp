// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *strcpy(char *, const char *);
#pragma global_optimizer off
void fn_80150DF0(char *obj, int i, const char *s) {
    if (i < 0) return;
    if (i <= 2) {
        strcpy(obj + i * 0x20 + 0x8c, s);
        return;
    }
}
#pragma global_optimizer off
char *fn_80150E1C(char *obj, int i) {
    if (i < 0 || i > 2) {
        return 0;
    }
    return obj + i * 0x20 + 0x8c;
}
#pragma global_optimizer reset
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

