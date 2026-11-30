// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma peephole off
#pragma scheduling 603
extern unsigned int lbl_805565E0;
extern unsigned char lbl_80480B80[];
void fn_80298AC0(int i, unsigned short* p0, unsigned short* p1, unsigned short* p2, unsigned short* p3, unsigned short* p4)
{
    int off;

    if (i > 0x7f)
        i = 0x7f;
    else
        i = (i < 0) ? 0 : i;
    off = i * 10;
    *p0 = *(unsigned short*)(lbl_80480B80 + off);
    *p1 = *(unsigned short*)(lbl_80480B80 + off + 2);
    *p2 = *(unsigned short*)(lbl_80480B80 + off + 4);
    *p3 = *(unsigned short*)(lbl_80480B80 + off + 6);
    *p4 = *(unsigned short*)(lbl_80480B80 + off + 8);
}

unsigned int fn_80298B14(void)
{
    lbl_805565E0 = lbl_805565E0 * 0x19660d + 0x3c6ef35f;
    return lbl_805565E0 >> 16;
}
