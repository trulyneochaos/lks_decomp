// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557578;
void fn_8005841C(void *unused, void *object)
{
    if (object == 0) {
        return;
    }

    *(int *)((char *)object + 0x164) = lbl_80557578;
    lbl_80557578++;
}
