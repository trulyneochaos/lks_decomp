// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memcpy(void *, const void *, unsigned long);
void fn_801057B0(char *a, char *b) {
    memcpy(b, a + 0x54, 0x14);
    *(char **)(b + 0x14) = a + 0xc;
}
