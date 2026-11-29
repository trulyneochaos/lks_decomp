// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x6c0]; int arr[0x79]; unsigned int cnt; } Unk800BD84C;

int fn_800BD84C(char* p, int v) {
    int off = 0;
    unsigned int i = 0;
    unsigned int n = *(unsigned int*)(p + 0x8a4);
    for (; i < n; i++) {
        if (v == *(int*)(p + off + 0x6c0)) return 1;
        off += 4;
    }
    return 0;
}
