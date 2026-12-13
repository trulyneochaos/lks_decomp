// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_8006EA28(void *, int, int, int *, int, int, int);
extern void fn_8006E268(void *);
extern int fn_8006EE74(void *, int);
extern void fn_8006E828(void *);
extern void OSSleepTicks(long long);
extern char lbl_804D6FBC[];
int fn_8008B560(int a, int b, int c)
{
    int r = fn_8006EA28(&lbl_804D6FBC, a, b, (int *)0, 0, 0, 0);

    if (r != 0) {
        while (1) {
            unsigned int t;
            unsigned long long v;
            fn_8006E268(&lbl_804D6FBC);
            if (fn_8006EE74(&lbl_804D6FBC, a) != 0)
                break;
            t = *(unsigned int *)0x800000F8 / 500000;
            v = (unsigned long long)t * 100;
            OSSleepTicks((long long)(v * 10) / 8);
        }
        fn_8006E828(&lbl_804D6FBC);
    }
    return r;
}
