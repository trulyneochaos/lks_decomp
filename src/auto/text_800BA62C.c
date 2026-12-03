// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct SEntry SEntry;
struct SEntry {
    char pad00[0x8];
    SEntry *next;
    char pad0C[0x10];
    unsigned char flags;
};

void fn_8008FDF4(int *p);
int *fn_80059AB4(void);
unsigned int fn_8008FF40(void *list, int id, int *params);
int fn_8008FB58(void *list, unsigned int id);
int fn_800BA6EC(void *entry);
