// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
typedef unsigned long u32;
struct NW4R_G3DObj
{
    void **vtable;
    u32 mPad04;
    u32 mPad08;
    u32 mPad0C;
    u32 mPad10;
    u32 mPad14;
    u32 mCount;
    void CheckValid() const;
};
typedef struct NW4R_G3DObj G3DObj;
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern const char *lbl_8048869B;
#pragma cplusplus reset
