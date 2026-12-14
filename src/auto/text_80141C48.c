typedef union {
    long long value;
    struct { char *ptr; int id; } fields;
} Handle;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
