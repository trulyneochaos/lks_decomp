// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
typedef struct VT { int a[5]; void (*f14)(void *, Vec3 *); int b; void (*f1c)(void *, Vec3 *); } VT;
typedef struct Obj { VT *vt; } Obj;
