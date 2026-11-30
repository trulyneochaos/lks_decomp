// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B99C;
extern const float lbl_8055B9A0;
extern const float lbl_8055B9A4;
extern const float lbl_8055B9A8;
extern const float lbl_8055B9AC;
extern const float lbl_8055B9B0;
extern void fn_801BB1A8(char *);
char *fn_801BA0A0(char *self, unsigned int index)
{
    if (*(unsigned int *)(self + 0x18) <= index)
        return 0;
    return *(char **)(self + 0x14) + index * 0x1c8;
}
