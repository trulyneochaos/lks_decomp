// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_80134F8C(int);
extern void fn_80134E80(void *, void *);

void fn_8014A98C(char *self)
{
    int i;
    for (i = 0; i < 0x145; i++) {
        *(int *)(self + i * 4 + 0x20) = 0;
        *(int *)(self + i * 4 + 0x534) = 0;
    }
    *(int *)(self + 0xa48) = 0;
    *(int *)(self + 0xa50) = 0;
    *(int *)(self + 0xa54) = 0;
    *(int *)(self + 0xa4c) = 0;
    fn_80134E80(self, fn_80134F8C(0));
    *(short *)(self + 0x1a) = 0;
    *(short *)(self + 0x18) = 1;
}
