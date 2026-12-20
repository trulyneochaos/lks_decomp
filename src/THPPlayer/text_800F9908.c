// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804DB440[];
int fn_800F9908(void)
{
    if (*(int *)(lbl_804DB440 + 0xa0) != 0
        && (lbl_804DB440[0xa4] == 1 || lbl_804DB440[0xa4] == 4)) {
        lbl_804DB440[0xa4] = 2;
        *(int *)(lbl_804DB440 + 0xd0) = 0;
        *(int *)(lbl_804DB440 + 0xd4) = 0;
        *(int *)(lbl_804DB440 + 0xcc) = -1;
        *(int *)(lbl_804DB440 + 0xc8) = -1;
        return 1;
    }
    return 0;
}
