// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8012EDDC();
void fn_802DAB34(unsigned char *self, int v, unsigned char f)
{
    *(int *)(self + 0xe08) = 0;
    *(int *)(self + 0xe14) = 0;
    self[0xe1d] = 0;
    self[5] = 1;
    *(int *)(self + 0xe0c) = 0x1e;
    *(int *)(self + 0xe10) = 0x1e;
    fn_8012EDDC();
    self[0xe1c] = 0;
    self[0xe1d] = f;
    *(int *)(self + 0xe08) = v;
    *(int *)(self + 0xe14) = 0;
}
