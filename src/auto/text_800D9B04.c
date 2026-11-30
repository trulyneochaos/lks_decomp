// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(char *);
void fn_800D9B04(char *self, float value)
{
    *(float *)(self + 0x218) = value;
    *(int *)(self + 0x214) = 0;
}

void fn_800D9B14(char *self)
{
    *(int *)(self + 0x214) = 1;
    fn_8004BDB4(self + 0x21c);
}

