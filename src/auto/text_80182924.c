// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80182924(unsigned char *self, int idx)
{
    if (idx < 0 || idx >= 0x80) return;
    *(int *)(self + idx * 4) = 0;
}
