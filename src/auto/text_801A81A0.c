typedef struct { float x, y, z; } Vec3;

extern void *lbl_80555DB0;
extern const float lbl_8055B728;
extern const float lbl_8055B72C;
extern const float lbl_8055B6E8;
extern float lbl_8055B714;
extern void fn_8029FA08(void *, int, int, void *, int, int, Vec3, float);

static inline Vec3 mkvec(float x, float y, float z)
{
    Vec3 v;
    v.y = y;
    v.x = x;
    v.z = z;
    return v;
}

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801A81A0(void *self)
{
    fn_8029FA08(self, 0x41, 0, lbl_80555DB0, 1, 3,
                mkvec(lbl_8055B72C, lbl_8055B728, lbl_8055B6E8), lbl_8055B714);
}
