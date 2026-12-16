// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float a, b, c, d; } Quad;
typedef union { float f; unsigned u; } FifoW;
#define FIFO (*(volatile FifoW *)0xCC008000)
