#include "string.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8018C080(int value, int *out1, int *out2);
extern char lbl_8046DE88[];
extern volatile int s_divisors[2];
int fn_8018C1FC(int value, char *buf)
{
    int a;
    int b;

    if (value >= 1000 && value < 7000) {
        a = value / 1000;
        b = value - a * 1000;
        if (a == 5) {
            sprintf(buf, lbl_8046DE88, b / 100);
        } else {
            sprintf(buf, lbl_8046DE88 + 9);
        }
    } else if (value >= 8000 && value < 9000) {
        fn_8018C080(value, &b, &a);
        sprintf(buf, lbl_8046DE88 + 0x10, b);
    } else if (value >= 9000 && value < 10000) {
        fn_8018C080(value, &b, &a);
        sprintf(buf, lbl_8046DE88 + 0x17, b);
    } else {
        return 0;
    }
    return 1;
}
