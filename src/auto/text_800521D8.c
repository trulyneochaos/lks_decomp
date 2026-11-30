// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_80055FE0(void *, void *);
extern void fn_8005369C(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800521D8(char *self)
{
    unsigned int i;

    for (i = 0; i < 0x144; i++) {
        fn_80055FE0(self, *(void **)(self + 0x770 + i * 4));
    }
    fn_8005369C(self);
    *(short *)(self + 0x3a14) = 0;
}
