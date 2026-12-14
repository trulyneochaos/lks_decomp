// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A2484[];
extern void fn_802892F4(void *);
void *fn_8015FCA4(void *p) {
    *(char **)p = lbl_804A2484;
    fn_802892F4((char *)p + 0xc);
    *(int *)((char *)p + 0x70) = 0;
    *(int *)((char *)p + 4) = 0;
    *(int *)((char *)p + 8) = 0;
    *(int *)((char *)p + 0x74) = 0;
    return p;
}
