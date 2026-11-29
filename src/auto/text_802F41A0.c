// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_80557C1C;
extern unsigned char lbl_804E1668[][16];
void *fn_802F41A0(unsigned int index)
{
    void *entry = 0;

    if (index < lbl_80557C1C) {
        entry = lbl_804E1668[index];
    }
    return entry;
}
