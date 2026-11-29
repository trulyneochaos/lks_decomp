// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804F0B68[];
void fn_804533FC(void *, int);
void fn_8037D600(void)
{
    fn_804533FC(lbl_804F0B68, 4);
    fn_804533FC(lbl_804F0B68 + 0x10, 4);
    *(int *)(lbl_804F0B68 + 0xc) = 0;
    *(int *)(lbl_804F0B68 + 0x1c) = 0;
}
