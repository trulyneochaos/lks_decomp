// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *strcpy(char *, const char *);
void fn_802C52B4(char *self, short a, char *name) {
    *(short *)(self + 0x114) = a;
    *(self + 0x61) = 0;
    strcpy(self + 0x20, name);
    *(unsigned int *)(self + 0x3c) |= 1;
}
