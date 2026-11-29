// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800D7EE8(void *dst, const void *src);
int fn_800D87D4(char *self, short id, const void *src, float x, float y)
{
    *(short *)(self + 0x20) = id;
    fn_800D7EE8(self + 0x2c, src);
    *(float *)(self + 0x34) = x;
    *(float *)(self + 0x38) = y;
    return 1;
}
