// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_80467335[];
extern int fn_80133804(char *, int **);
extern int fn_801336B4(char *, int **);
#pragma cplusplus on
#pragma optimize_for_size on
#pragma global_optimizer off
#pragma use_lmw_stmw on
extern "C" int fn_8013E134(char *self, int value, unsigned int op)
{
    int cursor;
    int slot;
    int field;
    int *entry;

    cursor = value;
    if (op != 5)
        return -1;
    fn_801336B4(self, (int **)&cursor);
    slot = fn_80133804(self, (int **)&cursor);
    fn_80133804(self, (int **)&cursor);
    fn_801336B4(self, (int **)&cursor);
    fn_801336B4(self, (int **)&cursor);
    field = fn_801336B4(self, (int **)&cursor);
    if (field < 2 && field >= 0)
        goto ok;
    return -1;
ok:
    OSReport(lbl_80467335 + 0x36);
    entry = (int *)(*(int *)(self + 8) + slot * 8);
    entry[1] = 0;
    entry[0] = 2;
    return 0;
}
#pragma use_lmw_stmw off
#pragma global_optimizer reset
#pragma optimize_for_size reset
#pragma cplusplus reset
