// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804810C4[];
extern float lbl_8055D180;
extern float lbl_8055D184;
void fn_8029A088(char *self, int index, float vol)
{
    int ok = index >= 0 && index < 3;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x2c9, lbl_804810C4 + 0x15f, index, 3);
    if (vol > lbl_8055D180)
        vol = lbl_8055D180;
    else if (vol < lbl_8055D184)
        vol = lbl_8055D184;
    if (*(float *)(self + 0xc0 + (index << 2)) != vol)
    {
        *(float *)(self + 0xc0 + (index << 2)) = vol;
        self[0xa2] |= 0x10;
    }
}
