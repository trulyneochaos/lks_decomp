// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804D8578[];
extern int fn_80079CF8(void *, int, int);
extern void fn_80169180(void *);
extern void *fn_801A0F0C(void);
extern int fn_8021224C(void *);
extern void fn_8021216C(void *);
void fn_8033FEA0(void *p)
{
    void *state;
    fn_80169180(p);
    state = fn_801A0F0C();
    if ((fn_80079CF8(lbl_804D8578, 0, 4) != 0 || fn_80079CF8(lbl_804D8578, 0, 5) != 0)
        && fn_8021224C(state) != 0) {
        fn_8021216C(state);
    }
}
