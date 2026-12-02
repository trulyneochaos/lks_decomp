// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802F2A10(void *);
extern const float lbl_8055BB90;
void fn_801C5068(unsigned char *self)
{
    fn_802F2A10(self + 0xe88);
    *(short *)(self + 0xe8e) = -1;
    *(int *)(self + 0xfa8) = 0;
    self[0xfac] = 0;
    *(float *)(self + 0xfb0) = lbl_8055BB90;
    self[0xfc8] = 1;
    *(float *)(self + 0xfcc) = lbl_8055BB90;
    self[0xfd0] = 0;
    *(float *)(self + 0xe64) = lbl_8055BB90;
    self[0xfb4] = 0;
    *(int *)(self + 0xfe0) = -1;
    *(int *)(self + 0xfe4) = -1;
    fn_802F2A10(self + 0xe88);
    self[0xfea] = 0;
    self[0xfeb] = 0;
}
