// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80059AB4(void);
extern int fn_8009BDE8(void *, unsigned int);
extern int lbl_80557868;
int fn_80181638(void) {
    void *p = fn_80059AB4();
    if (p == 0) {
        return 0;
    }
    lbl_80557868 = 0;
    if (fn_8009BDE8(p, 0x1)) lbl_80557868 |= 0x1;
    if (fn_8009BDE8(p, 0x2)) lbl_80557868 |= 0x2;
    if (fn_8009BDE8(p, 0x20)) lbl_80557868 |= 0x20;
    if (fn_8009BDE8(p, 0x80)) {
        if (fn_8009BDE8(p, 0x100))
            lbl_80557868 |= 0x100;
    }
    if (fn_8009BDE8(p, 0x200)) lbl_80557868 |= 0x200;
    if (fn_8009BDE8(p, 0x400)) lbl_80557868 |= 0x400;
    if (fn_8009BDE8(p, 0x800)) lbl_80557868 |= 0x800;
    if (fn_8009BDE8(p, 0x1000)) lbl_80557868 |= 0x1000;
    if (fn_8009BDE8(p, 0x10000)) lbl_80557868 |= 0x10000;
    else if (fn_8009BDE8(p, 0x10008)) lbl_80557868 |= 0x10008;
    if (fn_8009BDE8(p, 0x20000)) lbl_80557868 |= 0x20000;
    if (fn_8009BDE8(p, 0x40000)) lbl_80557868 |= 0x40000;
    if (fn_8009BDE8(p, 0x80000)) lbl_80557868 |= 0x80000;
    if (fn_8009BDE8(p, 0x40000000)) lbl_80557868 |= 0x40000000;
    if (fn_8009BDE8(p, 0x80000000)) lbl_80557868 |= 0x80000000;
    return 1;
}
