// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[4];
    char* array;
    int count;
} Unk_802BD230;

typedef struct {
    char pad[4];
    float vec[3];
    char rest[0x48];
} Entry_802BD230;
