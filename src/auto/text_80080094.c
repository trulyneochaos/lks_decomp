// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558A80;
void fn_80080094(void *param_1)
{
    *(float *)((char *)param_1 + 0xc) = lbl_80558A80;
}

void fn_800800A0(int *p)
{
    p[3] = 4;
    p[4] = 0x4000;
    p[5] = 3;
    p[6] = 0x4000;
    p[0] = 0;
    *(unsigned char *)(p + 1) = 1;
    *(unsigned char *)((char *)p + 5) = 0;
    p[2] = 5;
}

