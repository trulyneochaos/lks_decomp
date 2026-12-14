// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct Entry {
    unsigned char unk_00[0xc];
    unsigned short field_0c;
} Entry;

typedef struct Container {
    Entry entries[0x40];
} Container;

extern int fn_800F0FFC(Entry *e);

#pragma use_lmw_stmw on

unsigned int fn_800EF244(Container *c) {
    unsigned int j;
    unsigned int i;
    int found;

    for (j = 0x0218; j < 0x10000 - 2; j++) {
        found = 1;
        for (i = 0; i < 0x40; i++) {
            if (fn_800F0FFC(&c->entries[i]) != 0 && c->entries[i].field_0c == j) {
                found = 0;
                break;
            }
        }
        if (found) {
            return j;
        }
    }
    return 0xffff;
}
