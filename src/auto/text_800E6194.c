// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
int fn_80079CF8(void *, int, int);
void fn_800D2DC8(int);
int fn_800E6194(void)
{
    if (fn_80079CF8(lbl_804D8578, 0, 1) != 0) {
        fn_800D2DC8(1);
        return 2;
    }
    return 0;
}
