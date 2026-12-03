// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short *lbl_8049D500[];
extern unsigned short lbl_8049D4C8[];
extern unsigned short lbl_8049D4E8[];
extern unsigned short lbl_80555938[];
extern unsigned short lbl_80555940[];
void fn_80231484(void *);
void fn_8011C6F0(int param_1, unsigned int param_2)
{
    unsigned short *tab[4];
    unsigned short *p;

    tab[0] = lbl_8049D4C8;
    tab[1] = lbl_8049D4E8;
    tab[2] = lbl_80555938;
    tab[3] = lbl_80555940;
    *(unsigned short *)(param_1 + 0x686) = 0;
    p = tab[param_2 & 0xffff];
    while (*p != 0) {
        fn_80231484((char *)param_1 + *(unsigned short *)(param_1 + 0x686) * 4 + 0x688);
        *(unsigned short *)(param_1 + 0x686) += 1;
        p += 1;
    }
}
