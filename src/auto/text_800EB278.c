// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef signed int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    s16 id;
    u16 pad;
    void* name;
} Entry;
