// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    const char *name;
    void (*fn)(int, int, int);
} Entry;
