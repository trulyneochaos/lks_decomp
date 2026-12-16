// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char unk0[0x24];
    void *obj;
    char unk28[0x48];
} Slot6DB0;

typedef struct {
    int unk0;
    Slot6DB0 slots[4][2];
    int active[4];
    char unk394[0x20];
    unsigned char flag;
} Work6DB0;

void fn_8027A01C(void *, int, int);
int fn_8027A2C4(void *);
void fn_80246DB0(Work6DB0 *self);
