// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char pad[6];
    short unk_06;
} Entry;

typedef struct {
    Entry entries[8];
    unsigned char pad[4];
    unsigned short count;
} Group;
