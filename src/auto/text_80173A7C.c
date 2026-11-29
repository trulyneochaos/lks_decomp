// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern unsigned char *fn_80097A64(void);
#pragma optimize_for_size on
int fn_80173A7C(void *self, int command)
{
    unsigned int enabled;
    unsigned char *state;

    if (command != 1)
        return 0;

    enabled = fn_8016FEB0(self);
    state = fn_80097A64();
    state[0x194] = enabled > 0;
    return 1;
}
