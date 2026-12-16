// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct Slot_802A56F0 {
    unsigned int k1;
    unsigned int k2;
    unsigned int state;
    int count;
    int *ptr;
    int pad[3];
    unsigned char flag;
    char pad2[3];
} Slot_802A56F0;

typedef struct Mgr_802A56F0 {
    int pad0;
    Slot_802A56F0 *slots;
    int pad1[2];
    unsigned int start;
    unsigned int num;
} Mgr_802A56F0;
