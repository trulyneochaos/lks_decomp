// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800EC470(void *self, void *arg) {
    *(void **)((char *)self + 0x24) = arg;
}

void fn_800EC4A0(char *p, int a, unsigned char b) { *(int *)(p + 0x260) = a; *(unsigned char *)(p + 0x25c) = b; }

