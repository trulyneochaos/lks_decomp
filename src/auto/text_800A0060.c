// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Vec3 { float x, y, z; };
class Src {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void GetVector(Vec3 *);
};
struct Holder { int pad; Src *src; };
