// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8045153C(float, float);
void fn_80187544(float *rotation, const volatile char *state)
{
    float angle;
    float x, z;

    *(volatile float *)rotation = 0.0f;
    z = *(const volatile float *)(state + 0x190);
    x = *(const volatile float *)(state + 0x188);
    angle = fn_8045153C(x, z);
    angle = 0.024543693f * angle;
    rotation[2] = 0.0f;
    rotation[1] = angle;
}
