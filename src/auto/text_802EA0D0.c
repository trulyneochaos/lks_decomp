// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004AF20(void *);
extern void fn_80219854(void *);
extern void *fn_8004CCE0(void *, float, float, float);
extern void fn_8004BDB4(void *, const void *);
extern const float lbl_8055E0F8;
char *fn_802EA0D0(char *self)
{
    float vec[3];

    fn_8004AF20(self + 4);
    fn_80219854(self + 0x20);
    *self = 0;
    fn_8004BDB4(self + 4, fn_8004CCE0(vec, lbl_8055E0F8, lbl_8055E0F8, lbl_8055E0F8));
    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x14) = 0;
    *(int *)(self + 0x1c) = 0;
    *(int *)(self + 0x18) = 0;
    *(int *)(self + 0x28) = -1;
    return self;
}
