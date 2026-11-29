// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma peephole off
void fn_802F2F20(char *self) {
    unsigned int *index = (unsigned int *)(self + 0xBC);

    unsigned int slot = *index;
    *(int *)(self + slot * 4 + 0x9C) = 2;
    slot = (*index + 1) & 7;
    *(int *)(self + 0x98) = 0;
    self[0x100] = 0;
    *index = slot;
    *(int *)(self + 0x64) = 2;
    self[0x110] = 0;
    self[0x111] = 0;
    self[0x112] = 0;
    self[0x114] = 0;
}
#pragma peephole reset
