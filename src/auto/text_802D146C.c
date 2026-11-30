#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802D0CFC(void *self);
extern void fn_800724AC(float *v);
extern const float lbl_8055DB1C;
int fn_802D146C(char *self)
{
    int off;
    unsigned int i;

    fn_802D0CFC(self);
    i = 0;
    off = 0;
    *(int *)(self + 0x288) = 0;
    do {
        fn_800724AC((float *)(self + off + 0x28c));
        i++;
        off += 0xc;
    } while (i < 0x32);
    *(float *)(self + 0x4e4) = lbl_8055DB1C;
    return 1;
}
