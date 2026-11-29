// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800611C0(void);
extern unsigned char fn_80061B7C(void);
extern void fn_801703C8(int, int);
int fn_8017F36C(int a, int b) {
    if (b != 1) {
        return 0;
    }
    fn_800611C0();
    fn_801703C8(a, fn_80061B7C());
    return 1;
}
