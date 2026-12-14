// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x1c];
    int (*fn1c)(void *, int, int, int);
} UnkVt8019F070;

typedef struct {
    char pad[0x8];
    UnkVt8019F070 *vt;
} UnkObj8019F070;
