// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef signed short s16;
typedef int (*VF)();
#define V(o, off) (*(VF *)((char *)(*(void **)(o)) + off))
