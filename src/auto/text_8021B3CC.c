// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma peephole on
#pragma use_lmw_stmw on

typedef struct {
    unsigned short idx;
    unsigned short kind;
} Entry;

void fn_8021B3CC(void)
{
    int a = fn_8023E494();
    unsigned int n = fn_80242B9C();
    unsigned int i;

    for (i = 0; i < n; i++) {
        unsigned short *p = (unsigned short *)fn_802428F8(a, i);

        if (p[1] == 1) {
            fn_8005FE94(0);
            fn_802B95FC(fn_8021B1C0(), p[0], 1);
        } else {
            fn_8005FE94(0);
            fn_802B95FC(fn_8021B1C0(), p[0], 0);
        }
        (void)p;
    }
}
