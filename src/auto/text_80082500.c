// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char r, g, b, a; } Col;
typedef struct {
    char pad[0x70];
    int x;
    float f[4];
    Col c;
} Obj;
