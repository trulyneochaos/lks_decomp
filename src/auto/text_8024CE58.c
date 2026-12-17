// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
#define FIELD(p, off, type) (*(type *)((p) + (off)))
#define FLOAT(p, off) FIELD(p, off, float)
#define PTR(p, off) FIELD(p, off, char *)
