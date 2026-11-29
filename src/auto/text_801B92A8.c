// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A572C[];
void fn_801B87D4(void *);
void *fn_801B92A8(void *p) {
    *(void **)((char *)p + 4) = 0;
    *(void **)((char *)p + 8) = 0;
    *(void **)p = lbl_804A572C;
    fn_801B87D4((char *)p + 0xc);
    return p;
}
