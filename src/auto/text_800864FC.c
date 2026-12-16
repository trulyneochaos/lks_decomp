// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    void *vtable;
    char pad[0xc];
    short fieldc;
    char pad_e[2];
    void *field10;
    void *field14;
    void *field18;
    void *field1c;
    float field20;
    char pad24[4];
    char pad28[0xc];
    void *field34;
    int field38;
} Entry;

typedef struct {
    int field0;
    int field4;
    int field8;
    int fieldc;
    float field10;
} Arg;
