// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B250;
int fn_801907BC(char *self)
{
    fn_8029EE30(self);
    *(int *)(self + 0x1ae8) = 0;
    *(char *)(self + 0x1b50) = 0;
    fn_800724AC(self + 0x1aec);
    fn_800724AC(self + 0x1af8);
    *(char *)(self + 0x1b51) = 0;
    *(char *)(self + 0x1b52) = 0;
    *(char *)(self + 0x1b53) = 0;
    *(float *)(self + 0x1b54) = lbl_8055B250;
    *(float *)(self + 0x1b58) = lbl_8055B250;
    fn_80193150(self);
    return 1;
}
