// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern int fn_80079CF8(void *, int, int);
extern int fn_80166CB8(void *, int);
extern void fn_802B6DD0(int);
extern void fn_8019DF38(void);
extern void fn_802236CC(char *);
void fn_80223648(char *self)
{
    fn_80166CB8(*(void **)(self + 0x78), 0x12);
    if (fn_80079CF8(lbl_804D8578, 0, 5) != 0 || fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        *(int *)(self + 0x10) = 1;
        fn_802B6DD0(0);
        fn_8019DF38();
        fn_802236CC(self);
    }
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on
