// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int lbl_80555960;
extern void fn_80073DB4(void *, int);

void fn_801226BC(char *p, int flag) {
    *(int *)p = 0;
    *(int *)(p + 4) = 0;
    if (flag == 0) {
        flag = lbl_80555960;
    }
    fn_80073DB4(p + 8, flag);
    *(char *)(p + 0x160) = 0;
    *(char *)(p + 0x161) = 0;
    *(int *)(p + 0x164) = 0;
    *(short *)(p + 0x16c) = 0;
}
