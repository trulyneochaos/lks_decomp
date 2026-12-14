// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A71E0[];
extern char lbl_804978C8[];
void *fn_8021F140(void *p) {
    *(void **)p = lbl_804A71E0;
    *(void **)((char *)p + 4) = lbl_804978C8;
    *(void **)((char *)p + 8) = 0;
    *(void **)((char *)p + 0xc) = 0;
    *(void **)((char *)p + 0x10) = 0;
    *(void **)((char *)p + 0x14) = 0;
    *(void **)((char *)p + 0x18) = 0;
    *(void **)((char *)p + 0x1c) = 0;
    fn_8007288C((char *)p + 0x20);
    *(void **)((char *)p + 0x44) = 0;
    return p;
}
