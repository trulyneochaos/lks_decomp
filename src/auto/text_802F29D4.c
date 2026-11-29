// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802F29D4(unsigned char *state)
{
    *(short *)(state + 6) = -1;
    state[4] = 0;
    state[5] = 1;
    state[0x74] = 0;
    state[0x94] = 0;
    *(int *)(state + 0x68) = 0;
    *(int *)(state + 0x64) = 0;
    state[0x111] = 0;
    state[0x112] = 0;
    state[0x113] = 0;
    state[0x114] = 0;
}
