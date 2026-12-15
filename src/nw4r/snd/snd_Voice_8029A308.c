// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804810C4[];
extern char lbl_8055D180[];
extern char lbl_8055D184[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
void fn_8029A308(char *self, int index, float vol)
{
    float f;
    if (index < 0 || index >= 4)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x2ef, lbl_804810C4 + 0x196, index, 4);
    if (vol > *(float *)lbl_8055D180)
        f = lbl_8055D180[0];
    else if (vol < *(float *)lbl_8055D184)
        f = lbl_8055D184[0];
    else
        f = vol;
    if (*(float *)(self + 0xec + index * 4) != f)
    {
        *(float *)(self + 0xec + index * 4) = f;
        self[0xa2] |= 0x10;
    }
}
