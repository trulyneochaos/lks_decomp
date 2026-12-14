// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void fn_8009AE30(void *);
extern void fn_8009AADC(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_800E970C(char *self)
{
    unsigned int i;
    char *p, *q;

    fn_8009AE30(self);
    p = self;
    q = self + 0x88;
    for (i = 0; i < 8; i++, p += 0x28, q += 0x28) {
        p[0x68] = 0;
        fn_8009AADC(q);
    }
    p = self;
    q = self + 0x1bc;
    for (i = 0; i < 16; i++, p += 0x14, q += 0x14) {
        p[0x1b0] = 0;
        fn_8009AADC(q);
    }
    fn_8009AADC(self + 0x1a8);
    *(int *)(self + 0x54) = 0xffff;
    *(int *)(self + 0x58) = 0;
    self[0x60] = 0;
    *(int *)(self + 0x64) = 0;
}
