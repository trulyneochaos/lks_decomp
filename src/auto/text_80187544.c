// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern const float lbl_8055B170;
extern const float lbl_8055B18C;

void fn_80187544(float *rotation, const volatile char *state)
{
    float angle;
    float x, z;

    *(volatile float *)rotation = lbl_8055B170;
    z = *(const volatile float *)(state + 0x190);
    x = *(const volatile float *)(state + 0x188);
    angle = Atan2FIdx__Q24nw4r4mathFff(x, z);
    angle = lbl_8055B18C * angle;
    rotation[2] = lbl_8055B170;
    rotation[1] = angle;
}
