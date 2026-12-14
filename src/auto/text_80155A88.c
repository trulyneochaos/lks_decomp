// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct Ent {
    short x;
    short y;
    float z;
    float w;
    char name[0x20];
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned char unk3C;
    struct Ent* unk40;
} Ent;

typedef struct List {
    Ent* entries;
    int count;
    unsigned int unk8[12];
} List;

