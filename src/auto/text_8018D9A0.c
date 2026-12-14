// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Entry {
    char pad0[0x80];
    char* slot;
    char* slots[8];
} Entry;

int fn_8018D9A0(Entry* e) {
    int i;
    for (i = 0; i < 8; i++) {
        char* p = *(char**)((char*)&e->slot + i * 4);
        if (p == 0) {
            return 1;
        }
        if (*(int*)(p + 0x80) != 3) {
            return 0;
        }
    }
    return 1;
}
