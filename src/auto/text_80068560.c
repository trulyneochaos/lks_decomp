// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void fn_800F4780(void *, void *);
extern int fn_80073194(void *);
extern int fn_80073208(void *);
extern void OSReport(const char *, ...);
extern void *fn_801BB5A8(void);
extern void fn_801BC290(void *, int);
extern void fn_80108290(void *);
extern char lbl_8045ECA2[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80068560(char *self)
{
    int id;
    int state;

    *(int *)(self + 0x17f8) = 0;
    fn_800F4780(*(void **)(self + 0x17fc), self + 0xa4);
    id = fn_80073194(self + 0xa4);
    state = fn_80073208(self + 0xa4);
    OSReport(lbl_8045ECA2 + 0xd8, state, id);
    fn_801BC290(fn_801BB5A8(), 2);
    fn_80108290(self + 0xc8);
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
