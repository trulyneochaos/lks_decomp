// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXInitLightAttn(void* p, float a, float b, float c, float d, float e, float f);
extern const float lbl_8055E458;
extern const float lbl_8055E45C;
extern const float lbl_8055E460;
void fn_80315614(unsigned int* p, float x) {
    GXInitLightAttn(p + 1, lbl_8055E458, lbl_8055E458, lbl_8055E45C, x * lbl_8055E460, lbl_8055E458, lbl_8055E45C - x * lbl_8055E460);
    *p = (*p & 0xfffffffe) | 2;
}
