// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8004BDB4(void *dst, const void *src);
extern void fn_800D7EE8(void *dst, const void *src);
void fn_800D7F0C(char *self, void *other, void *src, float a, float b)
{
    *(int *)(self + 0x20) = 0x2c3;
    *(int *)(self + 0x24) = 2;
    fn_8004BDB4(self + 0x30, other);
    fn_800D7EE8(self + 0x3c, src);
    *(float *)(self + 0x58) = a;
    *(float *)(self + 0x44) = b;
}
