// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad0[0x288];
    int unk0;
    char pad1[0x6c8 - 0x288 - 4];
} Entry;

typedef struct {
    char pad0[0x77e4];
    Entry *entries;
} Outer;
