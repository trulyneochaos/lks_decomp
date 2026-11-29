// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80299D54(unsigned char *state, unsigned int value)
{
    if (state[0x9f] != value) {
        unsigned char flags = state[0xa2];
        state[0x9f] = value;
        state[0xa2] = flags | 2;
    }
}
