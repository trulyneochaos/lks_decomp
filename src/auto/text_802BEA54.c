// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802BEA54(char *a) {
    char *p = *(char **)(a + 0x44);
    if (p != 0) {
        return *(short *)p;
    }
    return -1;
}

int fn_802BEA70(void* p) {
    return *(int*)((char*)p + 0x44);
}

int fn_802BEA78(char *a) { return *(short *)(a + 0x34) >= 0; }

int fn_802BEA88(char *a) { return *(int *)(a + 0x30); }

void fn_802BEA90(char *a, unsigned char b, short c) {
    char *p = *(char **)(a + 0x30);
    if (p == 0) return;
    *p = b;
    *(short *)(*(char **)(a + 0x30) + 2) = c;
}

