// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Entry {
    char pad0[0x80];
    void* zero;
    char* slots[8];
} Entry;

int fn_8018D9A0(Entry* e) {
    int i = 0;
    char* p;
    for (; i < 8; i++) {
        p = e->slots[i];
        if (p == 0) {
            break;
        }
        if (*(int*)(p + 0x80) != 3) {
            return 0;
        }
    }
    if (i != 8) {
        return 1;
    }
    return 1;
}
