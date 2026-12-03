// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046D53C[];
#pragma use_lmw_stmw on
extern int fn_8005FE94(int);
extern int fn_8016D254(int, int);
extern void fn_801703C8(int, int);
extern void OSReport(const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017C6A0(int p, int k)
{
    unsigned int count, i;
    if (k != 1) return 0;
    count = 0;
    i = 0x924;
    do {
        if (fn_8016D254(fn_8005FE94(0) + 0x32a4c, i) != 0) {
            count++;
        }
        i++;
    } while (i <= 0x987);
    fn_801703C8(p, count);
    OSReport(lbl_8046D53C + 0xf4, count);
    return 1;
}
