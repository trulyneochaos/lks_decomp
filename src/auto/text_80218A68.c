// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804D8578[];
extern void fn_80169180(void);
extern void *fn_801A0F0C(void);
extern int fn_8021224C(void);
extern void fn_80212134(void *, int);
extern int fn_80079CF8(void *, int, int);
extern void fn_802121E0(void *);

void fn_80218A68(char *self)
{
    void *o;
    fn_80169180();
    o = fn_801A0F0C();
    if (fn_8021224C() == 0) {
        fn_80212134(o, 0);
    }
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        void *q = o;
        *(int *)(self + 0x10) = 8;
        fn_802121E0(q);
    }
}
