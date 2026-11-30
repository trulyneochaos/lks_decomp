// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804D8578[];
extern void fn_80169180(void);
extern void *fn_801A0F14(void);
extern int fn_80341F48(void);
extern void fn_80341D28(void *, int);
extern void fn_80341E84(void *);
extern int fn_80079CF8(void *, int, int);
extern int fn_80341D68(void *);

void fn_80218B40(int *self) {
    void *h;
    fn_80169180();
    h = fn_801A0F14();
    if (fn_80341F48() == 0) {
        fn_80341D28(h, 0);
    }
    fn_80341E84(h);
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        void *t = h;
        self[4] = 9;
        fn_80341D68(t);
    }
}
