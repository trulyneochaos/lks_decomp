// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *a, void *b);
extern void fn_8029FB1C(void *self, void *a, int b, void *c, int d, float e, int f);
extern float lbl_8055E178;
extern void *lbl_80556978;
void fn_802EBE0C(void *self)
{
    if (fn_80166CB8(*(void **)((char *)self + 0x78), *(void **)((char *)self + 0x7c)) != 0) {
        fn_8029FB1C(self, *(void **)((char *)self + 0x7c), 1, lbl_80556978, 1, lbl_8055E178, 0);
    }
}
