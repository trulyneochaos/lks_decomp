// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804A1178[];
void *fn_8014D2FC(void *unused, unsigned int index)
{
    if (index >= 5) {
        return 0;
    }
    return lbl_804A1178 + index * 0x109 + 0x100;
}
