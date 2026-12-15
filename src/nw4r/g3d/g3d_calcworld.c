// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int pad0;
    float *v;
    unsigned int *flags;
} S8030F274;
extern const float lbl_8055E400;

// nw4r::g3d::WorldMtxManip::SetScale(float, float, float)
void SetScale__Q34nw4r3g3d13WorldMtxManipFfff(S8030F274 *self, float x, float y, float z)
{
    self->v[0] = x;
    self->v[1] = y;
    self->v[2] = z;
    if (x == y && x == z) {
        if (lbl_8055E400 == x) {
            *self->flags |= 0x40000000;
            return;
        }
        *self->flags |= 0x10000000;
        *self->flags &= 0x3fffffff;
        return;
    }
    *self->flags &= 0x0fffffff;
}
