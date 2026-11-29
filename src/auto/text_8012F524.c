// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8012F524(unsigned char *object, int enabled)
{
    if (enabled != 0) {
        object[0x3C8] |= 1;
    } else {
        object[0x3C8] &= ~1;
    }
}
