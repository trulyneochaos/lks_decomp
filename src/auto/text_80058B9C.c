// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80058AC4(void *p);
void fn_80058B9C(char *self, int v)
{
    fn_80058AC4(self);
    *(int *)(self + 0x9c) = v;
    *(char *)(self + 0xa8) = 1;
    *(int *)(self + 0xa0) = 0;
    *(int *)(self + 0xa4) = 0;
    *(char *)(self + 0x148) = 1;
    *(char *)(self + 0x149) = 1;
    *(char *)(self + 0x14a) = 1;
    *(char *)(self + 0x14b) = 1;
    fn_80058AC4(self + 0xac);
}
