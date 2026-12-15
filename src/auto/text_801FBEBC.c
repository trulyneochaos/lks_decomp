// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int kind;
    void *value;
} Sub;

typedef struct {
    int kind;
    int pad;
    Sub *a;
    Sub *b;
    Sub *c;
} Node;
