extern unsigned int lbl_80557718;
extern unsigned char lbl_804DA0B8[];
void OSResumeThread(void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F7F48(void)
{
    if (lbl_80557718 == 0) {
        return;
    }
    OSResumeThread(lbl_804DA0B8);
}
