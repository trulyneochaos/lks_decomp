// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802C3E4C(void *, float);
extern void fn_80156FA4(void *);
extern const float lbl_8055DA28;

void fn_802C4014(char *self)
{
    fn_802C3E4C(self + 0x70, lbl_8055DA28);
    fn_80156FA4(self);
}
