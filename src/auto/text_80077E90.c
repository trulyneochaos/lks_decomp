// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_8045F54C[];
int fn_80077E90(char *this, int *arg)
{
    this[0x148] = 0;
    return *(int *)(this + 0x10) + lbl_8045F54C[*arg];
}
