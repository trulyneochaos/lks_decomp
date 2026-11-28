// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_800ED600(void);
extern void fn_800F0DE4(unsigned long);
extern void fn_800F0E04(unsigned long);
extern void fn_800F0E30(unsigned long);
extern void fn_800F0E50(unsigned long);
extern void fn_800F0E70(unsigned long);
extern void OSReport(const char *, ...);
extern char lbl_80486750[];
int fn_802E0370(void *p, int n)
{
    if (n != 1) {
        OSReport(lbl_80486750 + 0xd);
        return 0;
    }
    fn_800F0DE4(fn_800ED600());
    fn_800F0E04(fn_800ED600());
    fn_800F0E30(fn_800ED600());
    fn_800F0E50(fn_800ED600());
    fn_800F0E70(fn_800ED600());
    return 1;
}
