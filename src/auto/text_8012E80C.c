// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8007C0BC(void *);
int fn_8012E80C(char *self)
{
    return *(short *)(self + 0x15c) > 0;
}

void fn_8012E820(void *object)
{
    fn_8007C0BC((char *)object + 0xC);
}
