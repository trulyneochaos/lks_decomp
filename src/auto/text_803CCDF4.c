// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int rand_state_80557230;
unsigned int rand(void) {
    rand_state_80557230 = rand_state_80557230 * 0x41c64e6d + 0x3039;
    return (rand_state_80557230 >> 16) & 0x7fff;
}
