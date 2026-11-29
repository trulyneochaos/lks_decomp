// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern char lbl_804AB138[];
int *fn_802A3CF0(int *p) {
    fn_80090740(p);
    *p = (int)lbl_804AB138;
    p[9] = 5;
    p[10] = 5;
    ((char *)p)[0x20] = 0;
    ((char *)p)[0x21] = 0;
    return p;
}
