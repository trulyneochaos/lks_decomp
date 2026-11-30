// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559D28;

void fn_800DE114(char *p)
{
    *(unsigned char *)(p + 0x18) = 0;
    *(float *)(p + 0x40) = lbl_80559D28;
    *(float *)(p + 0x44) = lbl_80559D28;
    *(unsigned short *)(p + 0x94) = 0;
    *(int *)(p + 0x90) = 0;
    *(unsigned char *)(p + 0x96) = 0;
}

void fn_800DE138(char *p)
{
    *(unsigned char *)(p + 0x18) = 2;
}

