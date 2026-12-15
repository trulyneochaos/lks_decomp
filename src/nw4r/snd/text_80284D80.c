// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80284D80(char *p, unsigned char v) {
    *(unsigned char *)(p + 0xeb) = v;
}

void fn_80284D88(char *p, int a, int b) {
    *(int *)(p + 0x114) = a;
    *(int *)(p + 0x118) = b;
}

