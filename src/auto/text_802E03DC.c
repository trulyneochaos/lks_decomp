// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_800ED600(void);
extern void fn_800F0DF4(unsigned long);
extern void fn_800F0E14(unsigned long);
extern void fn_800F0E40(unsigned long);
extern void fn_800F0E60(unsigned long);
extern void fn_800F0E80(unsigned long);
extern void OSReport(const char *, ...);
extern char lbl_80486750[];
int fn_802E03DC(void *p, int n)
{
    if (n != 1) {
        OSReport(lbl_80486750 + 0xd);
        return 0;
    }
    fn_800F0DF4(fn_800ED600());
    fn_800F0E14(fn_800ED600());
    fn_800F0E40(fn_800ED600());
    fn_800F0E60(fn_800ED600());
    fn_800F0E80(fn_800ED600());
    return 1;
}
