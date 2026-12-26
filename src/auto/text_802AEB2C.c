// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
typedef float f32;

typedef union {
    u16 s;
    f32 f;
} U;

typedef unsigned short u16;
extern float lbl_8055D588;
void SinFIdx__Q24nw4r4mathFf(float x);
typedef float f32;
extern f32 lbl_8055D588;
void SinFIdx__Q24nw4r4mathFf(f32 x);
void fn_802AEB2C(u16 x) {
    u16 s = x;
    f32 f;
    *(u16*)&f = s;
    SinFIdx__Q24nw4r4mathFf(lbl_8055D588 * f);
}
