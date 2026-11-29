// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *strcpy(char *dst, const char *src);
void fn_80099C18(char *self, const char *name) {
    strcpy(self + 0x1c, name);
}

void fn_80099C20(char *self, short val) {
    *(short *)(self + 0x34) = val;
}

void fn_80099C28(char *self, int a, int *b) {
    int t = *b;
    *(volatile int *)(self + 0x40) = a;
    *(volatile int *)(self + 0x44) = t;
}

