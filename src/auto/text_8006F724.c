// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXSetBlendMode(int, int, int, int);
void fn_8006F724(void* unused, int mode)
{
    if (mode == 1)
        goto alternate;
    if (mode >= 1)
        return;
    if (mode < 0)
        return;
    GXSetBlendMode(0, 0, 0, 3);
    return;
alternate:
    GXSetBlendMode(1, 4, 5, 3);
}
