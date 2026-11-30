// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8014F25C(char *);
extern void fn_80150314(char *);
extern char lbl_804A20CC[];
extern const float lbl_8055A988;
char *fn_80150544(char *self)
{
    fn_8014F25C(self);
    *(void **)self = lbl_804A20CC;
    fn_80150314(self + 0xf4);
    *(int *)(self + 0x7c) = 0;
    *(float *)(self + 0x80) = lbl_8055A988;
    *(int *)(self + 0x84) = -1;
    *(int *)(self + 0x88) = 0;
    self[0xf0] = 0;
    return self;
}
