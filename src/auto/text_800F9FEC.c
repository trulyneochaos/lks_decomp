// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern unsigned char lbl_804DB440[];

int fn_800F9FEC(void)
{
    int r = -1;
    unsigned int v;
    unsigned char *p;

    if (*(int *)(lbl_804DB440 + 0xa0) == 0) {
        goto done;
    }
    if (lbl_804DB440[0xa4] == 0) {
        goto done;
    }
    p = (unsigned char *)*(int *)(lbl_804DB440 + 0xf8);
    if (p == 0) {
        goto done;
    }
    v = *(unsigned int *)(p + 0xc) + *(unsigned int *)(lbl_804DB440 + 0xc0);
    r = v % *(unsigned int *)(lbl_804DB440 + 0x50);
done:
    return r;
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
