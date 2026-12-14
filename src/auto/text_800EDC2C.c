// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800F0FFC(void *p);

typedef struct {
    char pad0[0xc];
    unsigned short idx;
    char pad1[0xc4];
} Entry;

int fn_800EDC2C(Entry *entries, unsigned short idx)
{
    int i;

    for (i = 0; i < 64; i++) {
        if (fn_800F0FFC(&entries[i]) != 0 && idx == entries[i].idx) {
            return 0;
        }
    }
    for (i = 0; i < 64; i++) {
        if (fn_800F0FFC(&entries[i]) == 0) {
            return (int)&entries[i];
        }
    }
    return 0;
}
