// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x3c];
    int (*fn)(void *self, const char *s, int b);
} VTableBD28;

typedef struct {
    char pad[0x8];
    unsigned char flag8;
    char pad9[0x3];
    void *fieldc;
    void *field10;
    void *field14;
    void *field18;
    void *field1c;
    void *field20[30];
    float field9c;
} ObjBD28;
