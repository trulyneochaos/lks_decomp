// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char lbl_8047DB90[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const float lbl_8055D0F8;
extern const float lbl_8055D0FC;
void fn_80290920(void *self, float x)
{
    float value;
    if (!(x >= lbl_8055D0FC))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DB90, 0x9a, lbl_8047DB90 + 0x14);
    if (x > lbl_8055D0F8)
        value = lbl_8055D0F8;
    else if (x < lbl_8055D0FC)
        value = lbl_8055D0FC;
    else
        value = x;
    *(float *)((char *)self + 0x2c) = value;
}
} // extern "C"
