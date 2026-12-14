// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct Entry {
    unsigned char unk_00[0xc];
    unsigned short field_0c;
} Entry;

typedef struct Container {
    Entry entries[0x40];
} Container;

extern int fn_800F0FFC(Entry *e);

