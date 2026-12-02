// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800FB108(void *);
extern void fn_800728C0(void *);
extern void fn_800CCEFC(void *, int, int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801072BC(char *self)
{
    int offset = 0;
    unsigned int i = 0;
    *(int *)self = 0;
    do {
        fn_800FB108(self + offset + 4);
        ++i;
        offset += 0x148;
    } while (i < 9);
    fn_800728C0(self + 0xbb4);
    *(short *)(self + 0xbd8) = 40;
    *(short *)(self + 0xbda) = 40;
    self[0xbdc] = 0;
    self[0xbdd] = 0;
    fn_800CCEFC(self + 0xbe0, 255, 255, 255, 255);
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
