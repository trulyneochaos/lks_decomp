// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D846C[];
extern void fn_801703C8(void *, int);
int fn_8017B620(void *self, int idx) {
    int flag;
    if (idx != 1)
        return 0;
    flag = 0;
    if (lbl_804D846C[0x3c] != 0)
        flag = 1;
    fn_801703C8(self, flag);
    return 1;
}
