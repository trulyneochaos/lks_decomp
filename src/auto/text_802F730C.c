// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Self Self;
struct Self {
    void *vtable;
    int pad[5];
    int flags;
    int pad2;
    float *data;
    int count;
};
