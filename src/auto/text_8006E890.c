// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6FBC[];
extern void fn_8006DB10(void);
void fn_8006E890(int param_1, char *param_2)
{
    char *p;
    int i;

    if (param_1 != 0) {
        return;
    }
    if (param_2 == 0) {
        p = 0;
    } else {
        p = *(char **)((char *)&lbl_804D6FBC + 4);
        for (i = 4; i != 0; i--) {
            if (param_2 == p + 0xa8) goto found;
            if (param_2 == p + 0x194) goto found;
            p += 0xec;
        }
        p = 0;
    }
found:
    if (p != 0) {
        fn_8006DB10();
    }
}
