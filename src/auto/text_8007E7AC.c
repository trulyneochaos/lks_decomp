// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct V3h { float x, y, z; };
static inline struct V3h mk_v3h(double x, double y, double z)
{
    struct V3h r;
    r.x = x; r.y = y; r.z = z;
    return r;
}
