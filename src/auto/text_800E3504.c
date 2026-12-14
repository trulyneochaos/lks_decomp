// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z, w;
} Vec4;

typedef struct {
    char pad[0x18];
    Vec4 pos;
} Entry;

extern Entry lbl_804D9A70[];
