// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z, w; } Vec4;
typedef struct { float w; int id; } Entry;
typedef struct { unsigned short count; Entry e[0xc4]; } Holder;
extern char *fn_8014DC04();
