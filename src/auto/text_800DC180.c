// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801CBBC4(void);
extern void fn_801CC1C0(void *, float, float, int);
extern void fn_80156FA4(void *);
extern const float lbl_80559CB0;
void fn_800DC180(char *self)
{
    if (fn_801CBBC4() != 0) {
        fn_801CC1C0(fn_801CBBC4(), lbl_80559CB0, lbl_80559CB0, *(int *)(self + 0x2c));
    }
    fn_80156FA4(self);
}
