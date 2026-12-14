// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
extern void *lbl_80556950;
extern const float lbl_8055E0E0;
extern const float lbl_8055E0F4;
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
extern int fn_80166CB8(void *, int);

void fn_802E9E10(void *self)
{
    Vec3 vec;
    Vec3 vec2;

    vec = *fn_8004CCE0(&vec2, lbl_8055E0E0, lbl_8055E0E0, lbl_8055E0E0);
    if (fn_8029FA08(self, 0x4b, 0, lbl_80556950, 0, 3, &vec, lbl_8055E0F4) != 0)
    {
        *(int *)((char *)self + 0x10) = 3;
        fn_80166CB8(*(void **)((char *)self + 0x78), 0x4b);
    }
}
