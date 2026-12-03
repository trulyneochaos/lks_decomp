// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(void *self, void *key);
extern void OSReport(const char *, ...);
extern char lbl_80467335[];
int fn_8013DC30(void *self, int value, unsigned int mode)
{
    int local = value;
    if (mode != 5) {
        return -1;
    }
    fn_801336B4(self, &local);
    fn_801336B4(self, &local);
    fn_801336B4(self, &local);
    fn_801336B4(self, &local);
    fn_801336B4(self, &local);
    OSReport(lbl_80467335 + 0x18);
    return 0;
}
