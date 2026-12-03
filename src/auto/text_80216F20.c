// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D9398[];
extern char lbl_804D846C[];

void fn_80216F20(void)
{
    int v;

    fn_8005FE94(0);
    v = fn_801BE098(0x50);
    if (*(short *)(v + 0xa) != 0) {
        fn_80080664(&lbl_804D9398, 3);
    } else {
        fn_80080664(&lbl_804D9398, 0);
    }
    fn_8005FE94(0);
    v = fn_801BE098(0x50);
    fn_800721B8(&lbl_804D846C, *(float *)0);
    (void)v;
}
