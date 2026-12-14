// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80184CEC(char *self, float *a, float *b);
int fn_801532AC(float a, float b, float c);
int fn_80184D6C(char *self, float f)
{
    float a;
    float b;

    if (*(short *)(self + 0x34) < 0) {
        return 1;
    }
    fn_80184CEC(self, &a, &b);
    return fn_801532AC(f, a, b);
}
