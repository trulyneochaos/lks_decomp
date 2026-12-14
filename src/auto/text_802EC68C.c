// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802EC68C(void *self)
{
    unsigned char *state = self;

    fn_8029EE30(self);
    state[0x7c] = 0;
    state[0x84] = 1;
    state[0x85] = 0;
    *(int *)(state + 0x88) = 0;
    return 1;
}
