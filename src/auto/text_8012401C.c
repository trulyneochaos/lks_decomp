// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;

typedef struct {
    float radius;
    void *vtable;
} Entry;

typedef struct {
    const char *names[4];
} ArgumentTypeNames;

typedef struct {
    unsigned short count;
    Entry entries[0xc4];
} VecList;

typedef struct {
    int kind;
    union {
        int i;
        float f;
        void *p;
    } v;
} Arg;

