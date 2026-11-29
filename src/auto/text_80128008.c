// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8004BDB4(void *);
void fn_80128008(void *self, float value)
{
    fn_8004BDB4((char *)self + 0x7c);
    *(float *)((char *)self + 0xac) = value;
}
