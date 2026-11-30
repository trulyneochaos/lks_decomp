// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short lbl_804A7384[];
extern void fn_8004AF24(void *, int);
extern void fn_802C374C(void *);
extern void fn_802C3CB4(void *, void *, int, int);
extern void fn_802C3B3C(void *, int);
extern void dtor_80081EAC(void *, int);
void fn_802290BC(char *self, int unused, int arg) {
    struct { char a[0x20]; char b[0x44]; char c[0xc]; } l;
    fn_8004AF24(l.a, lbl_804A7384[(unsigned char)self[4]]);
    fn_802C374C(l.b);
    fn_802C3CB4(l.b, l.a, arg, 0);
    fn_802C3B3C(l.b, 3);
    dtor_80081EAC(l.c, -1);
}
