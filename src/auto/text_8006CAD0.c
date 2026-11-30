// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A67D8(void *, void *);
extern void fn_803A6AC0(void *, void *);
extern const float lbl_805588B8;
void fn_8006CAD0(char *self, void *a)
{
    fn_803A67D8(a, self + 4);
    fn_803A6AC0(a, self + 0x34);
    *(float *)(self + 0x90) = *(float *)(self + 0x40);
    *(float *)(self + 0x94) = *(float *)(self + 0x50);
    *(float *)(self + 0x98) = *(float *)(self + 0x60);
    *(float *)(self + 0x40) = lbl_805588B8;
    *(float *)(self + 0x50) = lbl_805588B8;
    *(float *)(self + 0x60) = lbl_805588B8;
}
