// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern unsigned long lbl_80557810;
unsigned long fn_800733DC(int, void *);
void fn_801537A8(unsigned long, void *);

unsigned long fn_801536BC(void *p)
{
    if (lbl_80557810 == 0 && p != 0) {
        lbl_80557810 = fn_800733DC(8, p);
        if (lbl_80557810 != 0) {
            fn_801537A8(lbl_80557810, p);
        }
    }
    return lbl_80557810;
}
