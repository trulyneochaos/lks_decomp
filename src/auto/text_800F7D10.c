// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D846C[];
unsigned int VIGetTvFormat(void);
void fn_8007210C(char *, int);
void fn_800F9A44(void);

void fn_800F7D10(void) {
    if (VIGetTvFormat() == 1) {
        fn_8007210C(lbl_804D846C, 3);
    }
    fn_800F9A44();
}
