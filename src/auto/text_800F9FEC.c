// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern unsigned char lbl_804DB440[];

int fn_800F9FEC(void)
{
    unsigned int v;

    if (*(int *)(lbl_804DB440 + 0xa0) == 0) {
        return -1;
    }
    if (lbl_804DB440[0xa4] == 0) {
        return -1;
    }
    if (*(int *)(lbl_804DB440 + 0xf8) == 0) {
        return -1;
    }
    v = *(unsigned int *)(*(int *)(lbl_804DB440 + 0xf8) + 0xc) + *(unsigned int *)(lbl_804DB440 + 0xc0);
    return v % *(unsigned int *)(lbl_804DB440 + 0x50);
}

int fn_800FA03C(void)
{
    if (*(int *)(lbl_804DB440 + 0xa0) != 0) {
        return *(int *)(lbl_804DB440 + 0x50);
    }
    return 0;
}

unsigned char fn_800FA060(void)
{
    return lbl_804DB440[0xa4];
}
