// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXCopy(void *, void *);
extern void PSMTXInverse(void *, void *);
extern const float lbl_805588B8;
void fn_8006CAD0(char *self, void *a)
{
    PSMTXCopy(a, self + 4);
    PSMTXInverse(a, self + 0x34);
    *(float *)(self + 0x90) = *(float *)(self + 0x40);
    *(float *)(self + 0x94) = *(float *)(self + 0x50);
    *(float *)(self + 0x98) = *(float *)(self + 0x60);
    *(float *)(self + 0x40) = lbl_805588B8;
    *(float *)(self + 0x50) = lbl_805588B8;
    *(float *)(self + 0x60) = lbl_805588B8;
}
