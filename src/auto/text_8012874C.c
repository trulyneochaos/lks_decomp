// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(void *, const void *);
extern const float lbl_8055A5E8;
void fn_8012874C(char *self, const void *first, const void *second, float value)
{
    *(float *)(self + 0x70) = value;
    *(float *)(self + 0x6c) = lbl_8055A5E8;
    fn_8004BDB4(self + 0x54, first);
    fn_8004BDB4(self + 0x60, second);
    self[0xe] = 1;
}
