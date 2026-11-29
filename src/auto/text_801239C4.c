// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A6078[];
extern char lbl_8049D710[];
extern void fn_801848C0(void *, int, int);
extern void fn_80184928(void *, void *);
void fn_801239C4(void *p) {
    int u;
    fn_801848C0(p, u, 0x500);
    fn_80184928(p, lbl_804A6078);
    fn_80184928(p, lbl_8049D710);
}
