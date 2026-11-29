// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_800D3EF4(char *);
void fn_800D3F40(char *self, int a, int b, int c, float value)
{
    fn_800D3EF4(self);
    *(int *)(self + 0x20) = a;
    *(int *)(self + 0x24) = b;
    *(int *)(self + 0x28) = c;
    *(float *)(self + 0x2c) = value;
    self[0x18] = 1;
}
