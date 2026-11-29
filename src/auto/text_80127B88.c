// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A63C;
extern void fn_800724AC(void *);
void fn_80127B88(char *p)
{
    fn_800724AC(p);
    fn_800724AC(p + 0xc);
    fn_800724AC(p + 0x18);
    fn_800724AC(p + 0x24);
    *(float *)(p + 0x30) = lbl_8055A63C;
}
