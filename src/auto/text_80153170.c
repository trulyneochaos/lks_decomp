// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A988;
void *fn_8014A978(void);
void *fn_8014B214(void *p, int i);
void fn_8014A760(float f);
void fn_80149060(void *p, int a, int b);
void fn_80153170(short *p)
{
    void *h = fn_8014B214(fn_8014A978(), *p);
    if (h != 0) {
        fn_8014A760(lbl_8055A988);
        fn_80149060(h, 0x3e, 0);
        fn_80149060(h, 0x3f, 0);
    }
}
