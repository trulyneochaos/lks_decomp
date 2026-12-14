// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int a;
    int b;
    int d;
    int c;
    unsigned short h;
    unsigned short h2;
} G;

extern G lbl_804D8EE0;
extern char lbl_8045FDD0[];
extern int fn_8007CD6C(G *);
extern int fn_8007CAA0(int);
extern int fn_80332580(int);
extern void fn_80086348(void *);
extern void fn_8007CA10(void *, void *, int, int);
extern int fn_80331944(int, int);
extern void fn_8007FA84(int, int *, void *);
extern void OSReport(const char *, ...);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_8007CE1C(int a, int b)
{
    int t;

    if (fn_8007CD6C(&lbl_804D8EE0) != 0) {
        t = fn_8007CAA0(b);
        if (fn_80332580(lbl_804D8EE0.c) != 0) {
            int buf[3];
            int x[3];
            fn_80086348(buf);
            fn_8007CA10(buf, &lbl_804D8EE0, lbl_804D8EE0.b, b);
            x[1] = lbl_804D8EE0.h;
            x[0] = fn_80331944(lbl_804D8EE0.c, t);
            x[2] = x[0];
            fn_8007FA84(lbl_804D8EE0.b, x, buf);
        } else {
            OSReport(lbl_8045FDD0 + 0x13, t);
        }
    }
    return 1;
}
#pragma global_optimizer reset
