// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char *fn_802969C0(unsigned char *self, int index)
{
    if (index > 7) {
        return 0;
    }
    return self + index * 0x38 + 0xB74;
}
