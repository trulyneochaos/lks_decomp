// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8005FE94(int);
extern void *fn_80208F20(void *, int);
extern unsigned int fn_8012EDDC(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80208FE0(void *self, int arg)
{
    signed char *entry;
    int value;
    if (*(short *)((char *)fn_8005FE94(0) + 0x5e) == 3)
        return 1;
    entry = fn_80208F20(self, arg);
    if (entry != 0) {
        value = entry[0x76];
        if (entry[0x77] > 0) {
            unsigned int roll = fn_8012EDDC();
            roll %= entry[0x77] + 1;
            value = (unsigned short)((unsigned short)value + roll);
        }
        return value;
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
