// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;

typedef struct {
    u32 size;
    u32 count;
    void **array;
    void *ctor;
    void *dtor;
    u32 total;
} __partial_array_destructor;
