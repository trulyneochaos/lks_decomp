// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char unk0[0x24];
    void *obj;
    char unk28[0x48];
} Slot6C58;

typedef struct {
    int unk0;
    Slot6C58 slots[4][2];
    int active[4];
    char unk394[0x20];
    unsigned char flag;
} Work6C58;

void fn_8027A01C(void *, int, int);
