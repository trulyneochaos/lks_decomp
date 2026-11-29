// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3i;
void fn_80127BD4(void* p, Vec3i v);
void fn_80127E6C(char* p, Vec3i* v) {
    fn_80127BD4(p + 0x78, *v);
}
