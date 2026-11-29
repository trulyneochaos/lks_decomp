// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049B440[];
void fn_80090740(void *);
void fn_80247A24(void *);
void *fn_800D9BEC(void *p) {
    fn_80090740(p);
    *(void **)p = lbl_8049B440;
    fn_80247A24((char *)p + 0x20);
    return p;
}
