// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short *fn_800721C0(void *);
extern char lbl_804D846C[];
int fn_802EF6A4(void)
{
    unsigned short *p = fn_800721C0(lbl_804D846C);

    return p[2] * p[3];
}
