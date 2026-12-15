// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern int fn_80079CF8(void *, int, int);
extern void fn_802ECE70(void *);
extern void fn_8019DF38(void);
extern void *fn_8019BAA0(void);
extern int fn_8019B69C(void *, int);
extern unsigned int fn_802ECF90(void *, int);
extern void fn_8019DEB0(void);
extern void fn_8019E060(void);
#pragma optimize_for_size on
#pragma use_lmw_stmw on

void fn_802ECCE8(unsigned char *self)
{
    int tbl[7];
    unsigned int r;
    if (self[0x85] != 0) {
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0 || fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
            fn_802ECE70(self);
            fn_8019DF38();
        }
    }
    if (self[0x85] == 0) {
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            tbl[0] = fn_8019B69C(fn_8019BAA0(), 0x1e5);
            tbl[1] = fn_8019B69C(fn_8019BAA0(), 0x1e6);
            tbl[2] = fn_8019B69C(fn_8019BAA0(), 0x1e7);
            tbl[3] = fn_8019B69C(fn_8019BAA0(), 0x1e9);
            tbl[4] = fn_8019B69C(fn_8019BAA0(), 0x1e8);
            tbl[5] = fn_8019B69C(fn_8019BAA0(), 0x1ea);
            tbl[6] = fn_8019B69C(fn_8019BAA0(), 0x1eb);
            r = fn_802ECF90(self, tbl[self[0x7d]]);
            if ((*(int *)(self + 0x88) + 1) * 3 >= r) {
                self[0x85] = 1;
                fn_802ECE70(self);
                fn_8019DF38();
            } else {
                fn_8019DEB0();
                *(int *)(self + 0x88) = *(int *)(self + 0x88) + 1;
            }
        } else if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
            *(int *)(self + 0x10) = 1;
            fn_8019E060();
        }
    }
}
