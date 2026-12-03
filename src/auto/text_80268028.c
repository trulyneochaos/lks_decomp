// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80122A28(int *self, void *arg, int type);
extern float lbl_805576B0;
int fn_80268028(int *self, void *arg)
{
    char *object = fn_80122A28(self, arg, 2);
    int valid;
    int value;
    float factor;
    int *state;

    if (object != 0)
        object -= 12;
    if (object == 0)
        return 0;

    factor = *(float *)(object + 0x628) - *(float *)(object + 0x62c);
    valid = 0;
    value = (int)(lbl_805576B0 * factor);
    if (self[0] == 3 && self[1] != 0)
        valid = 1;
    if (valid) {
        state = (int *)self[1];
        if (state[0] == 0) {
            state = (int *)self[1];
            state[1] = value;
        }
    }
    return 1;
}
