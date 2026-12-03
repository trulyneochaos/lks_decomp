// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
extern char *fn_80122A28(void *, void *, int);
extern float lbl_805576B0;
#pragma global_optimizer off
int fn_80269184(int *self, void *arg)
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

    factor = *(float *)(object + 0x298);
    valid = 0;
    value = (int)(lbl_805576B0 * factor);
    if (self[0] == 3 && self[1] != 0)
        valid = 1;
    if (valid) {
        state = (int *)self[1];
        if (state[0] == 0)
            state[1] = value;
    }
    return 1;
}
#pragma global_optimizer reset
