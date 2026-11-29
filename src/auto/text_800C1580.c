// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(void *, const void *);
int fn_800C1580(const char *self, char *out)
{
    fn_8004BDB4(out, self + 0x24);
    *(volatile float *)(out + 0xC) = *(const float *)(self + 0x30);
    *(int *)(out + 0x10) = *(const volatile int *)(self + 0x34);
    return 1;
}
