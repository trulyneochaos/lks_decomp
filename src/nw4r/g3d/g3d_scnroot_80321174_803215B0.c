// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80320BA0();
void fn_803215B0(char *self, int on, int val)
{
    if (on != 0) {
        unsigned int f = *(unsigned int *)(self + 0xf0);
        *(int *)(self + 0xec) = val;
        *(unsigned int *)(self + 0xf0) = f | 1;
    } else {
        *(unsigned int *)(self + 0xf0) = *(unsigned int *)(self + 0xf0) & ~1u;
    }
}

void fn_803215DC()
{
    fn_80320BA0();
}
