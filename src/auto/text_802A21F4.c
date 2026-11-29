// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AB310[];
void *fn_80090740(void **p);
void *fn_802A21F4(void **p) {
    fn_80090740(p);
    p[9] = (void*)-1;
    p[0] = lbl_804AB310;
    return p;
}
