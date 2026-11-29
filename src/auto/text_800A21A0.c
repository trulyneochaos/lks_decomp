// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800A21A0(int* state) {
    state[0x08 / 4] = 0;
    state[0x04 / 4] = 0;
    ((unsigned char*)state)[0x1C] = 0;
    ((unsigned char*)state)[0x7C] = 0x40;
    state[0x80 / 4] = 0;
    state[0x8C / 4] = 0xFFFF;
    state[0x94 / 4] = 0;
    ((unsigned char*)state)[0x98] = 1;
    state[0x9C / 4] = 0;
}
