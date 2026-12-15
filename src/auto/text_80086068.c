// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x10];
    int type;
    char pad14[4];
    void *res;
    char pad1c[0x10];
    void *pdata;
} AnmObj;
