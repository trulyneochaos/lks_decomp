// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

extern int lbl_805579F0;
extern int lbl_804A71D0[];
extern "C" int fn_800733DC(int, int);

extern "C" void fn_8021E218(int a)
{
    if (lbl_805579F0 == 0) {
        int p = fn_800733DC(0x28, a);
        if (p != 0) {
            try {
                *(int **)(p + 0x24) = (int *)lbl_804A71D0;
                lbl_805579F0 = p;
            } catch (...) {
            }
        }
    }
}
