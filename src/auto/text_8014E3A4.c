// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804677E0[];
extern char lbl_804A206E[];
extern void OSReport(const char *, ...);
extern void *fn_800651A8(void);
extern int fn_80068010(void *, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_8014E3A4(char *self, int index)
{
    signed char *counter;
    signed char previous;
    int limit;

    if (index < 0 || index >= 2) {
        OSReport(lbl_804677E0 + 0x25, lbl_804A206E, index);
        return 0;
    }

    counter = *(signed char **)(self + 0xe8) + index;
    previous = counter[0x195];
    counter[0x195] = previous + 1;
    limit = fn_80068010(fn_800651A8(), *(short *)(*(char **)(self + 0xe8) + 0x192), index);
    if (counter[0x195] >= limit)
        counter[0x195] = 0;
    return previous;
}
#pragma global_optimizer reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
