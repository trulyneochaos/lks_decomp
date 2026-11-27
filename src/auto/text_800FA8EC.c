// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_80557750;
extern unsigned char lbl_804DBAB8[];
void OSCancelThread(void *);
void fn_800FA8EC(void)
{
    if (lbl_80557750 != 0) {
        OSCancelThread(lbl_804DBAB8);
        lbl_80557750 = 0;
    }
}
