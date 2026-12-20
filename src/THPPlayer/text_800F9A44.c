// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804DB440[];
int fn_800F9A44(void)
{
    if (*(int *)(lbl_804DB440 + 0xa0) != 0 && lbl_804DB440[0xa4] == 2) {
        lbl_804DB440[0xa5] = 4;
        lbl_804DB440[0xa4] = 4;
        return 1;
    }
    return 0;
}
