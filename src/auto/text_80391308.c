// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049376C[];
void fn_8045BE3C(char *, int, char *, ...);

void *fn_80391308(char *self, unsigned int idx)
{
    char *base;

    if (idx >= 8) {
        fn_8045BE3C(lbl_8049376C, 0x36b, lbl_8049376C + 0x3b0);
    }
    if (idx >= *(unsigned char *)(self + 0x104)) {
        return 0;
    }
    base = *(char **)(self + 0x100);
    return *(void **)(base + idx * 8 + 4);
}
