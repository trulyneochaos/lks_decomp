// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80051F70(unsigned char *state, unsigned int index, unsigned int value)
{
    if (index < 0x144) {
        *(unsigned int *)(state + index * 4 + 0x770) = value;
    }
}
