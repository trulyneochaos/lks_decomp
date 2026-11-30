#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802D8F10(void *);
extern void fn_800508E4(void *, int, int);
extern int fn_8004DB88(void *, int);
extern void fn_80051518(void *, int);
void fn_8005086C(void *self, int flag)
{
    fn_802D8F10((char *)self + 4);
    fn_800508E4(self, 2, flag == 0);
    if (fn_8004DB88((char *)self + 0x344, 1) != 0)
        fn_80051518(self, 0);
    else
        fn_80051518(self, flag);
}
