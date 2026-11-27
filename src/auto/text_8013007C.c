// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_8049F5A0[];
void fn_8013007C(char *self)
{
    *(unsigned int *)(self + 0x4) = 0;
    *(unsigned int **)self = lbl_8049F5A0;
    *(unsigned int *)(self + 0x8) = 0;
    *(unsigned int *)(self + 0xC) = 0;
    *(unsigned int *)(self + 0x10) = 0;
}
