// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804E5240[];
unsigned char *fn_803262B8(void) {
    return lbl_804E5240 + *(unsigned short *)(lbl_804E5240 + 2) * 0x30 + 0x34;
}
