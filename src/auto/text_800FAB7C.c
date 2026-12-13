// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_80557758;
extern unsigned char lbl_804DCDD0[];
void OSResumeThread(void *);
void fn_800FAB7C(void)
{
    if (lbl_80557758 == 0) {
        return;
    }
    OSResumeThread(lbl_804DCDD0);
}
