// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef struct { u8 pad[0x10]; } bw;
typedef struct { u8 pad; bw *b; } S;
