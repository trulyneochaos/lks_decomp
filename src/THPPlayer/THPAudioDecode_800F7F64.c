// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_80557718;
extern unsigned char lbl_804DA0B8[];
void OSCancelThread(void *);
void fn_800F7F64(void)
{
    if (lbl_80557718 != 0) {
        OSCancelThread(lbl_804DA0B8);
        lbl_80557718 = 0;
    }
}
