// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8007235C(float);
void fn_80152504(char *self, float angle, float value)
{
    *(float *)(self + 0x14) = fn_8007235C(angle);
    *(float *)(self + 0x28) = value;
    *(int *)(self + 0x88) = 3;
}
