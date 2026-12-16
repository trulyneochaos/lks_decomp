// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z, w; } Rect;
typedef struct { float x, y, z; } Vec3;
typedef struct { Rect r[2]; unsigned char flag; char pad[3]; int n; Rect bbox; } Entry;
