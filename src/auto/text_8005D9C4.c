// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
extern void OSSleepTicks(long long);
#pragma use_lmw_stmw on
void fn_8005D9C4(int *p)
{
    while (*p != -1) {
        unsigned int t = *(unsigned int *)0x800000F8 / 4 / 125000;
        long long ms = t;
        OSSleepTicks(ms * 10 / 8);
    }
}
