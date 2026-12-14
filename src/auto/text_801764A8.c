// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_8016F998(void *self);
void fn_8016FB88(void *self, float value);
float fn_8007231C(void);

int fn_801764A8(void *self, int mode)
{
    float start, end;

    if (mode != 3)
        return 0;
    start = fn_8016F998((char *)self + 8);
    end = fn_8016F998((char *)self + 0x10);
    fn_8016FB88(self, fn_8007231C() * (end - start) + start);
    return 1;
}
