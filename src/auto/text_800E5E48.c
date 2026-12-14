// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
int fn_80079CF8();
int fn_800651A8();
int fn_800683D8();
int fn_800AEE70();
int fn_800B48F0();
char *fn_80169180();
void fn_800D2DC8();
int fn_800E5E48(void)
{
    if (fn_80079CF8(lbl_804D8578, 0, 0) != 0) {
        fn_800651A8();
        if (fn_800683D8() == 0) {
            fn_800AEE70();
            if (fn_800B48F0() != 0) {
                char *p = fn_80169180();

                p[0x258] = 1;
                fn_800D2DC8(0);
                return 1;
            }
        }
    }
    return 0;
}
