// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned int a[9]; } Blob9;

int fn_800A8E80(char* p) {
    int n = 0;
    int i;
    for (i = *(int*)(p + 8); i != *(int*)(p + 4); i = (i + 1) % 0x1f) {
        n++;
    }
    return n;
}

char* fn_800A8EB8(char* p, int i) {
    return p + ((i + *(int*)(p + 8)) % 0x1f) * 0x24 + 0xc;
}

void fn_800A8EE0(Blob9* d, const Blob9* s) {
    *d = *s;
}

