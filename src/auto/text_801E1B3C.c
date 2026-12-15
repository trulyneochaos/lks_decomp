// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    union { int i; void *p; } v;
    int field8;
    int fieldc;
} Arg;
