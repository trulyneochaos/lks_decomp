// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
extern const float lbl_8055BB90;
extern void fn_801C2F70(void *);
extern void fn_801C6274(void *);
extern void fn_802F29D4(void *);

void fn_801C4ED4(char *self)
{
    char z = 0;
    char o = 1;
    fn_801C2F70(self);
    *(char *)(self + 0x5c4) = z;
    *(char *)(self + 0x644) = z;
    fn_801C6274(self);
    *(char *)(self + 0xfb5) = o;
    *(char *)(self + 0xfb6) = z;
    *(char *)(self + 0xfc8) = o;
    *(float *)(self + 0xfcc) = lbl_8055BB90;
    *(char *)(self + 0xfd0) = z;
    fn_802F29D4(self + 0xe88);
    *(char *)(self + 0xfa4) = o;
    *(char *)(self + 0xfe9) = z;
    *(char *)(self + 0xfd8) = z;
    *(char *)(self + 0xfec) = z;
    *(char *)(self + 0xfeb) = z;
}
