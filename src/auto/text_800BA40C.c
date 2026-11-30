// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80559478;
extern float fn_8007235C(float);
int fn_800BA40C(float* self, float value, float factor)
{
    float d = value - *self;
    float ad = __fabsf(d);
    float t;

    if (ad < lbl_80559478) {
        *self = value;
        return 1;
    }
    t = fn_8007235C(d);
    *self = fn_8007235C(t * factor + *self);
    return 0;
}
