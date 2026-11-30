// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A6920[];
extern const float lbl_8055C070;
int fn_802091E8(int p)
{
    return p + 8;
}

void fn_802091F0(char *p)
{
    *(int *)(p + 4) = -1;
    *(short *)(p + 0x12) = 0;
    *(short *)(p + 0x14) = 1;
    *(short *)(p + 0x16) = 0;
    *(unsigned char *)(p + 0x18) = *(unsigned char *)(p + 0x18) & 0xFFFFFF00;
    *(int *)(p + 0x1c) = 0;
    *(void **)p = lbl_804A6920;
    *(short *)(p + 0x24) = 0;
    *(float *)(p + 0x20) = lbl_8055C070;
}

