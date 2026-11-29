// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804DB440[];
void fn_803A82A4(void);
int fn_800F8EBC(void)
{
    if (*(int *)(lbl_804DB440 + 0xa0) != 0 && lbl_804DB440[0xa4] == 0) {
        *(int *)(lbl_804DB440 + 0xa0) = 0;
        fn_803A82A4();
        return 1;
    }
    return 0;
}
