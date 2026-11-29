// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801BC290(void *obj, int value)
{
    if (value >= 4) {
        return;
    }
    if (value < 0) {
        return;
    }
    *(int *)((unsigned char *)obj + 0x430) = value;
}
