// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_8014EDAC(const void *const *object)
{
    const void *const *state = object[0];
    const unsigned int *entry = state[0xE8 / 4];
    return entry[0x30 / 4];
}
