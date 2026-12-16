// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct TableEntry TableEntry;
struct TableEntry {
    void *field0;
    void *field4;
    void *field8;
    void *fieldC;
    unsigned char field10;
    unsigned char field11;
    char pad[2];
    short field14;
    short field16;
    char pad18[4];
};

typedef struct ObjData ObjData;
struct ObjData {
    char pad[0x48];
    int field48;
};
