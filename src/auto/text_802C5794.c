// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_802C3D00(int);
void fn_802C5794(unsigned char *self, int a, unsigned char b, int c, int d, float e)
{
    *(int *)(self + 0x40) = a;
    self[0x48] = b;
    if (d == 0) {
        self[0x48] = b & 3;
    }
    if (self[0x48] == 0) {
        self[0x48] = 4;
    }
    *(int *)(self + 0x4c) = c;
    *(int *)(self + 0x4c) = fn_802C3D00(c);
    *(int *)(self + 0x50) = d;
    *(float *)(self + 0x54) = e;
}
