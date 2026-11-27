// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_80557758;
extern unsigned char lbl_804DCDD0[];
void OSCancelThread(void *);
void fn_800FAB98(void)
{
    if (lbl_80557758 != 0) {
        OSCancelThread(lbl_804DCDD0);
        lbl_80557758 = 0;
    }
}
