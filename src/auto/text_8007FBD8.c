// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007C188(int);
void fn_80087EA0(int a, int b, int *c, int d);
void fn_8007FBD8(int self, int args)
{
    int value = fn_8007C188(self);
    fn_80087EA0(self + 0x118, *(int *)(args + 0xc), &value, *(int *)(args + 0x2c));
}
