// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804E1120[];
extern float lbl_8055DCA0;
extern float lbl_8055DCA4;
void fn_802D8E4C(void)
{
    int i;
    float f0, f1;

    for (i = 0; i < 0x1f; i++)
        ;
    f1 = lbl_8055DCA0;
    f0 = lbl_8055DCA4;
    ((int *)lbl_804E1120)[0x1e] = 0;
    for (i = 0; i < 0x1e; i++)
        ((int *)lbl_804E1120)[i] = 0;
    ((float *)lbl_804E1120)[0x1f] = f1;
    ((float *)lbl_804E1120)[0x20] = f0;
    *(unsigned short *)(lbl_804E1120 + 0x84) = 0;
}
