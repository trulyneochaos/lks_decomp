// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
typedef struct { char pad[0x20]; Vec3 a; Vec3 b; float f; } Obj;
void fn_801815C4(Vec3 *, Vec3 *, float);
