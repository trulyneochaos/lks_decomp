// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef void (*Method)(void *);
typedef struct {
    char pad[0xA08];
    Method **obj;
    int unkA0C;
    float value;
    short id, sub;
    char unkA18[20];
    struct { float value; short id, sub; char pad[20]; } slots[256];
} State;
