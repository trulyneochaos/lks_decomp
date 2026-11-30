#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8010FCB0(void *);
extern void fn_800728C0(void *);
extern void fn_801006EC(void *);
extern void fn_8009A864(void *);
extern void fn_800F4D84(void *);
void fn_800F4228(char *p)
{
    *(int *)(p + 0x5a8) = 0;
    *(int *)(p + 0x5ac) = -1;
    *(int *)(p + 0x5b0) = -1;
    fn_8010FCB0(p + 0x1054);
    fn_800728C0(p + 0x5b4);
    fn_801006EC(p + 0x5d8);
    fn_8009A864(p + 0x102c);
    fn_800F4D84(p);
    p[0x5a4] = 0;
}
