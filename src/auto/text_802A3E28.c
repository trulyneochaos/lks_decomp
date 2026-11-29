// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern char lbl_804AB0EC[];
int *fn_802A3E28(int *p) {
    fn_80090740(p);
    *p = (int)lbl_804AB0EC;
    ((char *)p)[0x19] = 1;
    ((char *)p)[0x150] = 0;
    p[8] = -1;
    p[0x56] = -1;
    return p;
}
