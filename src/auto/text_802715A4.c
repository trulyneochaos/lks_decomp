// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802719AC(void);
extern int fn_80079CF8(char *p, int a, int b);
extern void fn_802717E4(void *self);
extern void fn_8019DF38(void);
extern void *fn_8019BAA0(void);
extern int fn_8019B69C(void *p, int id);
extern unsigned int fn_802718F0(void *self, int v);
extern void fn_8019DEB0(void);
extern char lbl_804D8578[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802715A4(unsigned char *self)
{
    int tbl[17];
    unsigned int r;
    if (self[0x85] != 0 || fn_802719AC() != 0) {
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            fn_802717E4(self);
            fn_8019DF38();
        }
    }
    if (self[0x85] == 0) {
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            tbl[0] = fn_8019B69C(fn_8019BAA0(), 0xe1);
            tbl[1] = fn_8019B69C(fn_8019BAA0(), 0xe2);
            tbl[2] = fn_8019B69C(fn_8019BAA0(), 0xe3);
            tbl[3] = fn_8019B69C(fn_8019BAA0(), 0xe4);
            tbl[4] = fn_8019B69C(fn_8019BAA0(), 0xe5);
            tbl[5] = fn_8019B69C(fn_8019BAA0(), 0xe6);
            tbl[6] = fn_8019B69C(fn_8019BAA0(), 0xe7);
            tbl[7] = fn_8019B69C(fn_8019BAA0(), 0xe8);
            tbl[8] = fn_8019B69C(fn_8019BAA0(), 0xe9);
            tbl[9] = fn_8019B69C(fn_8019BAA0(), 0xea);
            tbl[10] = fn_8019B69C(fn_8019BAA0(), 0xeb);
            tbl[11] = fn_8019B69C(fn_8019BAA0(), 0xec);
            tbl[12] = fn_8019B69C(fn_8019BAA0(), 0xed);
            tbl[13] = fn_8019B69C(fn_8019BAA0(), 0xee);
            tbl[14] = fn_8019B69C(fn_8019BAA0(), 0xef);
            tbl[15] = fn_8019B69C(fn_8019BAA0(), 0xf0);
            tbl[16] = fn_8019B69C(fn_8019BAA0(), 0xf1);
            r = fn_802718F0(self, tbl[self[0x7d]]);
            if ((*(int *)(self + 0x88) + 1) * 3 >= r) {
                self[0x85] = 1;
                fn_802717E4(self);
                fn_8019DF38();
            } else {
                fn_8019DEB0();
                *(int *)(self + 0x88) = *(int *)(self + 0x88) + 1;
            }
        }
    }
    if (self[0x84] != 0) {
        if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
            if (fn_80079CF8(lbl_804D8578, 0, 4) == 0) {
                *(int *)(self + 0x10) = 1;
                fn_8019DF38();
            }
        }
    }
}
