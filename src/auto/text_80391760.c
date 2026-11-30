// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801C63F0(void *a, void *b);
void fn_80391760(char *self, void *arg)
{
    void *old = *(void **)(self + 4);

    *(int *)(self + 0x4c) = 0;
    if (old != 0) {
        fn_801C63F0(old, 0);
    }
    *(void **)(self + 4) = arg;
    if (arg != 0) {
        fn_801C63F0(arg, self + 0x4c);
    }
}
