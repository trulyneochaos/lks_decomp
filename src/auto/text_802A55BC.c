// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct PoolEntry {
    int id;
    int unk_04;
    int unk_08;
    int unk_0C;
    int pad_10[4];
    unsigned char flag;
} PoolEntry;

typedef struct Pool {
    int unk_00;
    PoolEntry* entries;
    unsigned int count;
    int cur;
    int unk_10;
    unsigned int total;
    int unk_18;
} Pool;

void fn_802A55BC(Pool* p, PoolEntry* entries, unsigned int count) {
    unsigned int i;
    p->count = count;
    p->entries = entries;
    for (i = 0; i < p->count; i++) {
        p->entries[i].id = -1;
        p->entries[i].unk_08 = 0;
        p->entries[i].unk_0C = 0;
        p->entries[i].flag = 0;
    }
    p->cur = -1;
    p->unk_10 = 0;
    p->total = p->count;
    p->unk_18 = 0;
}

void fn_802A5634(Pool* p) {
    p->count = 0;
    p->entries = 0;
    p->cur = -1;
}

void fn_802A564C(Pool* p) {
    unsigned int i;
    for (i = 0; i < p->count; i++) {
        p->entries[i].id = -1;
        p->entries[i].unk_08 = 0;
        p->entries[i].unk_0C = 0;
        p->entries[i].flag = 0;
    }
    p->cur = -1;
}

void fn_802A56AC(Pool* p, int i) {
    if (p->entries == 0) return;
    p->entries[i].id = -1;
    p->entries[i].unk_08 = 0;
    p->entries[i].unk_0C = 0;
    p->entries[i].flag = 0;
}

