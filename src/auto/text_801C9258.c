// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801C9258(void *p, unsigned int v) {
    *(unsigned int *)((char *)p + 0x400) = v;
}

int fn_801C9260(void *p, unsigned char *q) {
    return ((int (*)(unsigned short, unsigned int))*(void **)((char *)p + q[1] * 4 + 4))(*(unsigned short *)(q + 2), *(unsigned int *)((char *)p + 0x400));
}

void fn_801C9284(int* p) {
    int i;
    for (i = 0; i < 255; i++) {
        (p + 1)[i] = 0;
    }
    p[256] = 0;
}

void fn_801C92F0(int* p, int i, int v) {
    (p + 1)[i] = v;
}

