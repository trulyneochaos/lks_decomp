// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800B09F8(char *p, int v, int set)
{
    if (set != 0) {
        *(unsigned short *)(p + 0x7898) |= v & 0xffff;
    } else {
        *(unsigned short *)(p + 0x7898) = *(unsigned short *)(p + 0x7898) & ~(v & 0xffff);
    }
}
