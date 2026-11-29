// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8029EE30(void *);
int fn_80270D0C(void *self)
{
    unsigned char *state = self;

    fn_8029EE30(self);
    state[0x7c] = 0;
    state[0x7d] = 0;
    *(int *)(state + 0x80) = 0;
    state[0x84] = 1;
    state[0x85] = 0;
    *(int *)(state + 0x88) = 0;
    return 1;
}
