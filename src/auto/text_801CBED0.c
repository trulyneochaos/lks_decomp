// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_804A6078[];
extern char lbl_804A5F10[];
extern char lbl_80555F68[];
extern void fn_801848C0(void *);
extern void fn_80184928(void *, void *);
extern void fn_80073DB4(void *, void *);
extern void fn_80073E74(void *, int, unsigned);
extern void fn_800740F8(void *, unsigned, unsigned);

void fn_801CBED0(char *self, char *alloc)
{
    unsigned i;
    char *p;
    unsigned v;
    unsigned (*f)(char *, unsigned);

    fn_801848C0(self + 0x8);
    fn_80184928(self + 0x8, lbl_804A6078);
    fn_80184928(self + 0x8, lbl_804A5F10);
    p = self + 0x10;
    i = 0;
    do {
        f = *(unsigned (**)(char *, unsigned))(*(char **)(alloc + 0x20) + 0xc);
        v = f(alloc, 0x180);
        fn_80073DB4(p, lbl_80555F68);
        fn_80073E74(p, 0x30, v);
        fn_800740F8(p, *(unsigned *)(self + 0xc), *(unsigned *)(self + 0x8));
        i++;
        p += 0x1E4;
    } while (i < 0x48);
}
