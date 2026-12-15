// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *fn_800611C0(void);
extern void fn_800642F8(unsigned char *, int);
extern unsigned long fn_80059E4C(void); /* probe */
extern void fn_8005CCA8(unsigned long, int);
extern unsigned long fn_80166698(void);
void fn_8005F11C(void)
{
    fn_800642F8(fn_800611C0(), 0);
    fn_8005CCA8(fn_80059E4C(), 0);
    fn_8005CCA8(fn_80059E4C(), 1);
    fn_8005CCA8(fn_80059E4C(), 2);
    while (fn_80166698() != 0) {
    }
    fn_8005CCA8(fn_80059E4C(), 3);
    fn_800642F8(fn_800611C0(), 1);
}
