// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int a;
    int b;
    int c;
    int d;
    unsigned short h;
    unsigned short h2;
} G;

extern G lbl_804D8EE0;
extern char lbl_8045FDD0[];

int fn_8007CD6C(G *);
int fn_8007CAA0(int);
int fn_8033260C(int);
void fn_80086348(void *);
void fn_8007CA10(void *, G *, int, int);
int fn_80331C2C(int, int);
void fn_8007FABC(int, int *, void *);
void OSReport(char *, ...);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_8007CF98(int a, int b)
{
    int t;
    int v;
    int buf[3];
    int x[3];

    if (fn_8007CD6C(&lbl_804D8EE0) != 0) {
        t = fn_8007CAA0((int)b);
        if (fn_8033260C(lbl_804D8EE0.c) != 0) {
            fn_80086348(buf);
            fn_8007CA10(buf, &lbl_804D8EE0, a, b);
            x[0] = lbl_804D8EE0.h;
            v = fn_80331C2C(lbl_804D8EE0.c, t);
            x[2] = v;
            x[1] = v;
            fn_80086ABC(&lbl_804D8EE0.b, x, buf);
            return 1;
        }
        OSReport(lbl_8045FDD0 + 0x32, t);
        return 1;
    }
    return 1;
}
#pragma global_optimizer reset
