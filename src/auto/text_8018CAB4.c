// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on

extern char lbl_8046DE88[];
extern int fn_8016FEB0(void);
extern void fn_8018C310(int, char*, int, int);
extern unsigned fn_8018C420(char*, char*, int);
int fn_8018CAB4(int a, int k) {
    char buf[0x108];
    if (k != 1) return 0;
    {
        int h = fn_8016FEB0();
        buf[0] = 0;
        fn_8018C310(h, buf, 1, 0);
    }
    return fn_8018C420(buf, lbl_8046DE88 + 0x63, 0x227) != 0;
}
