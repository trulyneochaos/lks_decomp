// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned long signature;
    struct {
        unsigned long offset;
    } info[5];
} Hdr;
